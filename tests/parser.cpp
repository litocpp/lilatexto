#include <rstd/test/gtest.hpp>
import lilatexto;
import rstd.test;

using namespace rstd::prelude;
using namespace rstd::literals;
using namespace lilatexto;

TEST(Lilatexto, ScriptOrderAndLimits) {
    auto  tree   = parse("x^2_i"_str).unwrap();
    auto& root   = tree.nodes[usize(tree.root)];
    auto& script = tree.nodes[usize(root.children[usize()])];
    EXPECT_EQ(script.kind, Kind::SubSup);
    EXPECT_EQ(tree.nodes[usize(script.children[usize(1)])].value.as_str(), "i"_str);
    EXPECT_EQ(tree.nodes[usize(script.children[usize(2)])].value.as_str(), "2"_str);
    auto deep = String::make("x"_str);
    for (Index i = 0; i < 80; ++i) deep.push_str("^{"_str);
    deep.push_str("y"_str);
    for (Index i = 0; i < 80; ++i) deep.push_ascii('}');
    EXPECT_FALSE(parse(deep.as_str()).is_some());
    for (auto s : { "x^^2"_str,
                    "x^a^b"_str,
                    "\\frac{1}"_str,
                    "\\sqrt{"_str,
                    "\\left(x"_str,
                    "\\def\\x{\\x}"_str,
                    "\\href{a}{b}"_str,
                    "\\htmlClass{x}{y}"_str,
                    "\\begin{matrix}a&b\\end{cases}"_str })
        EXPECT_FALSE(parse(s).is_some());
}

TEST(Lilatexto, BoundedInput) {
    String nodes, bytes;
    for (Index i = 0; i < max_nodes; ++i) nodes.push_ascii('x');
    for (Index i = 0; i <= max_bytes; ++i) bytes.push_ascii('4');
    EXPECT_FALSE(parse(nodes.as_str()).is_some());
    EXPECT_FALSE(parse(bytes.as_str()).is_some());
}

TEST(Lilatexto, PresentationValues) {
    auto  tree  = parse(R"(\begin{aligned}y&=a\quad b\\z&=1\end{aligned})"_str).unwrap();
    auto& root  = tree.nodes[usize(tree.root)];
    auto& table = tree.nodes[usize(root.children[usize()])];
    EXPECT_EQ(table.kind, Kind::Table);
    EXPECT_EQ(table.alignment, ColumnAlignment::Alternating);
    ASSERT_EQ(table.children.len(), usize(2));
    auto& row = tree.nodes[usize(table.children[usize()])];
    ASSERT_EQ(row.children.len(), usize(2));
    auto& cell    = tree.nodes[usize(row.children[usize(1)])];
    auto& content = tree.nodes[usize(cell.children[usize()])];
    ASSERT_EQ(content.children.len(), usize(4));
    auto& space = tree.nodes[usize(content.children[usize(2)])];
    EXPECT_EQ(space.kind, Kind::Space);
    EXPECT_EQ(space.space_em, 1.);
}

TEST(Lilatexto, OwnedInputAndChildIndices) {
    auto result = parse(String::make(R"(\alpha = \frac{4.5\ln(elevation+1)+2}{100})"_str).as_str());
    ASSERT_TRUE(result.is_some());
    Index index {};
    for (const auto& node : result->nodes) {
        for (auto child : node.children) EXPECT_TRUE(child < index);
        ++index;
    }
    const auto& root = result->nodes[usize(result->root)];
    ASSERT_EQ(root.children.len(), usize(3));
    EXPECT_EQ(result->nodes[usize(root.children[usize()])].value.as_str(), "α"_str);
    EXPECT_EQ(result->nodes[usize(root.children[usize(2)])].kind, Kind::Fraction);
}
