export module lilatexto.expression;
export import rstd;
using namespace rstd::prelude;

export namespace lilatexto
{
using Index = rstd::uint32_t;
enum class Kind
{
    Row,
    Identifier,
    Number,
    Operator,
    Text,
    Function,
    Space,
    Fraction,
    Sqrt,
    Root,
    Sub,
    Sup,
    SubSup,
    Under,
    Over,
    UnderOver,
    Table,
    TableRow,
    Cell
};
enum class Variant
{
    Normal,
    Italic,
    Bold,
    DoubleStruck
};
enum class ColumnAlignment
{
    Center,
    Left,
    Alternating
};
struct Node {
    Kind            kind;
    String          value;
    Vec<Index>      children;
    Variant         variant { Variant::Normal };
    bool            stretchy {}, large {}, movable_limits {};
    Option<bool>    display;
    ColumnAlignment alignment { ColumnAlignment::Center };
    double          space_em { 1. / 6 };
};
inline constexpr Index max_nodes = 1024, max_depth = 48, max_bytes = 8192;
// Child indices precede the parent in the arena.
struct Expression {
    Vec<Node> nodes;
    Index     root {};
    auto      add(Node node) -> Index {
        if (nodes.len() >= usize(max_nodes)) return max_nodes;
        const auto id = Index(nodes.len().to_primitive());
        nodes.push(rstd::move(node));
        return id;
    }
};
} // namespace lilatexto
