module lilatexto;
import rstd;
using namespace rstd::prelude;
using namespace rstd::literals;

namespace lilatexto
{
namespace
{
struct Symbol {
    ref<str> name, text;
    Kind     kind;
};
constexpr Symbol symbols[] {
    { "alpha"_str, "α"_str, Kind::Identifier },
    { "beta"_str, "β"_str, Kind::Identifier },
    { "gamma"_str, "γ"_str, Kind::Identifier },
    { "delta"_str, "δ"_str, Kind::Identifier },
    { "epsilon"_str, "ϵ"_str, Kind::Identifier },
    { "varepsilon"_str, "ε"_str, Kind::Identifier },
    { "zeta"_str, "ζ"_str, Kind::Identifier },
    { "eta"_str, "η"_str, Kind::Identifier },
    { "theta"_str, "θ"_str, Kind::Identifier },
    { "vartheta"_str, "ϑ"_str, Kind::Identifier },
    { "iota"_str, "ι"_str, Kind::Identifier },
    { "kappa"_str, "κ"_str, Kind::Identifier },
    { "lambda"_str, "λ"_str, Kind::Identifier },
    { "mu"_str, "μ"_str, Kind::Identifier },
    { "nu"_str, "ν"_str, Kind::Identifier },
    { "xi"_str, "ξ"_str, Kind::Identifier },
    { "omicron"_str, "ο"_str, Kind::Identifier },
    { "pi"_str, "π"_str, Kind::Identifier },
    { "varpi"_str, "ϖ"_str, Kind::Identifier },
    { "rho"_str, "ρ"_str, Kind::Identifier },
    { "varrho"_str, "ϱ"_str, Kind::Identifier },
    { "sigma"_str, "σ"_str, Kind::Identifier },
    { "varsigma"_str, "ς"_str, Kind::Identifier },
    { "tau"_str, "τ"_str, Kind::Identifier },
    { "upsilon"_str, "υ"_str, Kind::Identifier },
    { "phi"_str, "ϕ"_str, Kind::Identifier },
    { "varphi"_str, "φ"_str, Kind::Identifier },
    { "chi"_str, "χ"_str, Kind::Identifier },
    { "psi"_str, "ψ"_str, Kind::Identifier },
    { "omega"_str, "ω"_str, Kind::Identifier },
    { "Gamma"_str, "Γ"_str, Kind::Identifier },
    { "Delta"_str, "Δ"_str, Kind::Identifier },
    { "Theta"_str, "Θ"_str, Kind::Identifier },
    { "Lambda"_str, "Λ"_str, Kind::Identifier },
    { "Xi"_str, "Ξ"_str, Kind::Identifier },
    { "Pi"_str, "Π"_str, Kind::Identifier },
    { "Sigma"_str, "Σ"_str, Kind::Identifier },
    { "Upsilon"_str, "Υ"_str, Kind::Identifier },
    { "Phi"_str, "Φ"_str, Kind::Identifier },
    { "Psi"_str, "Ψ"_str, Kind::Identifier },
    { "Omega"_str, "Ω"_str, Kind::Identifier },
    { "ell"_str, "ℓ"_str, Kind::Identifier },
    { "hbar"_str, "ℏ"_str, Kind::Identifier },
    { "sum"_str, "∑"_str, Kind::Operator },
    { "prod"_str, "∏"_str, Kind::Operator },
    { "bigcup"_str, "⋃"_str, Kind::Operator },
    { "bigcap"_str, "⋂"_str, Kind::Operator },
    { "int"_str, "∫"_str, Kind::Operator },
    { "iint"_str, "∬"_str, Kind::Operator },
    { "oint"_str, "∮"_str, Kind::Operator },
    { "infty"_str, "∞"_str, Kind::Operator },
    { "partial"_str, "∂"_str, Kind::Operator },
    { "nabla"_str, "∇"_str, Kind::Operator },
    { "pm"_str, "±"_str, Kind::Operator },
    { "mp"_str, "∓"_str, Kind::Operator },
    { "times"_str, "×"_str, Kind::Operator },
    { "div"_str, "÷"_str, Kind::Operator },
    { "cdot"_str, "⋅"_str, Kind::Operator },
    { "ast"_str, "∗"_str, Kind::Operator },
    { "le"_str, "≤"_str, Kind::Operator },
    { "leq"_str, "≤"_str, Kind::Operator },
    { "ge"_str, "≥"_str, Kind::Operator },
    { "geq"_str, "≥"_str, Kind::Operator },
    { "neq"_str, "≠"_str, Kind::Operator },
    { "ne"_str, "≠"_str, Kind::Operator },
    { "approx"_str, "≈"_str, Kind::Operator },
    { "sim"_str, "∼"_str, Kind::Operator },
    { "equiv"_str, "≡"_str, Kind::Operator },
    { "propto"_str, "∝"_str, Kind::Operator },
    { "in"_str, "∈"_str, Kind::Operator },
    { "notin"_str, "∉"_str, Kind::Operator },
    { "subset"_str, "⊂"_str, Kind::Operator },
    { "supset"_str, "⊃"_str, Kind::Operator },
    { "subseteq"_str, "⊆"_str, Kind::Operator },
    { "supseteq"_str, "⊇"_str, Kind::Operator },
    { "cup"_str, "∪"_str, Kind::Operator },
    { "cap"_str, "∩"_str, Kind::Operator },
    { "emptyset"_str, "∅"_str, Kind::Operator },
    { "forall"_str, "∀"_str, Kind::Operator },
    { "exists"_str, "∃"_str, Kind::Operator },
    { "to"_str, "→"_str, Kind::Operator },
    { "rightarrow"_str, "→"_str, Kind::Operator },
    { "leftarrow"_str, "←"_str, Kind::Operator },
    { "mapsto"_str, "↦"_str, Kind::Operator },
    { "Rightarrow"_str, "⇒"_str, Kind::Operator },
    { "Leftarrow"_str, "⇐"_str, Kind::Operator },
    { "Leftrightarrow"_str, "⇔"_str, Kind::Operator },
    { "implies"_str, "⇒"_str, Kind::Operator },
    { "iff"_str, "⇔"_str, Kind::Operator },
    { "land"_str, "∧"_str, Kind::Operator },
    { "lor"_str, "∨"_str, Kind::Operator },
    { "neg"_str, "¬"_str, Kind::Operator },
    { "oplus"_str, "⊕"_str, Kind::Operator },
    { "otimes"_str, "⊗"_str, Kind::Operator },
    { "circ"_str, "∘"_str, Kind::Operator },
    { "ldots"_str, "…"_str, Kind::Operator },
    { "dots"_str, "…"_str, Kind::Operator },
    { "cdots"_str, "⋯"_str, Kind::Operator },
    { "vdots"_str, "⋮"_str, Kind::Operator },
    { "ddots"_str, "⋱"_str, Kind::Operator },
    { "degree"_str, "°"_str, Kind::Operator },
    { "langle"_str, "⟨"_str, Kind::Operator },
    { "rangle"_str, "⟩"_str, Kind::Operator },
    { "vert"_str, "|"_str, Kind::Operator },
    { "Vert"_str, "‖"_str, Kind::Operator },
    { "sin"_str, "sin"_str, Kind::Function },
    { "cos"_str, "cos"_str, Kind::Function },
    { "tan"_str, "tan"_str, Kind::Function },
    { "sec"_str, "sec"_str, Kind::Function },
    { "csc"_str, "csc"_str, Kind::Function },
    { "cot"_str, "cot"_str, Kind::Function },
    { "arcsin"_str, "arcsin"_str, Kind::Function },
    { "arccos"_str, "arccos"_str, Kind::Function },
    { "arctan"_str, "arctan"_str, Kind::Function },
    { "sinh"_str, "sinh"_str, Kind::Function },
    { "cosh"_str, "cosh"_str, Kind::Function },
    { "tanh"_str, "tanh"_str, Kind::Function },
    { "log"_str, "log"_str, Kind::Function },
    { "ln"_str, "ln"_str, Kind::Function },
    { "exp"_str, "exp"_str, Kind::Function },
    { "lim"_str, "lim"_str, Kind::Function },
    { "min"_str, "min"_str, Kind::Function },
    { "max"_str, "max"_str, Kind::Function },
    { "det"_str, "det"_str, Kind::Function },
    { "gcd"_str, "gcd"_str, Kind::Function },
    { "mod"_str, "mod"_str, Kind::Function },
    { "arg"_str, "arg"_str, Kind::Function },
    { "sup"_str, "sup"_str, Kind::Function },
    { "inf"_str, "inf"_str, Kind::Function },
};
bool letter(unsigned c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}
bool digit(unsigned c) {
    return c >= '0' && c <= '9';
}

struct Parser {
    ref<str>   source;
    Index      size, pos {};
    Expression tree;
    bool       failed {};

    auto byte(Index offset = 0) const -> unsigned {
        return pos + offset < size ? source->as_bytes()[usize(pos + offset)].to_primitive() : 0;
    }
    auto part(Index start) const -> ref<str> {
        return source->get(usize(start), usize(pos)).unwrap();
    }
    void skip() {
        while (byte() == ' ' || byte() == '\t' || byte() == '\r' || byte() == '\n') ++pos;
    }
    bool accept(unsigned c) {
        if (byte() != c) return false;
        ++pos;
        return true;
    }
    auto character() -> ref<str> {
        const auto start = pos;
        if (pos == size) {
            failed = true;
            return ""_str;
        }
        ++pos;
        while ((byte() & 0xc0) == 0x80) ++pos;
        return part(start);
    }
    auto command() -> ref<str> {
        const auto start = pos;
        if (! letter(byte())) return character();
        while (letter(byte())) ++pos;
        return part(start);
    }
    auto literal() -> ref<str> {
        skip();
        if (! accept('{')) {
            failed = true;
            return ""_str;
        }
        const auto start = pos;
        while (pos < size && byte() != '}' && byte() != '{' && byte() != '\\') ++pos;
        auto text = part(start);
        if (! accept('}')) failed = true;
        return text;
    }
    auto fail() -> Index {
        failed = true;
        return max_nodes;
    }
    auto add(Node n) -> Index {
        if (failed) return max_nodes;
        auto id = tree.add(rstd::move(n));
        if (id == max_nodes) failed = true;
        return id;
    }
    auto token(Kind kind, ref<str> text, Variant variant = Variant::Normal) -> Index {
        return add({ kind, String::make(text), {}, variant });
    }
    auto pair(Kind kind, Index first, Index second) -> Index {
        Node n { kind };
        n.children.push(Index(first));
        n.children.push(Index(second));
        return add(rstd::move(n));
    }
    auto fence() -> ref<str> {
        skip();
        bool escaped = accept('\\');
        auto value   = escaped ? command() : character();
        if (value == "langle"_str) return "⟨"_str;
        if (value == "rangle"_str) return "⟩"_str;
        if (value == "lbrace"_str) return "{"_str;
        if (value == "rbrace"_str) return "}"_str;
        if (value == "Vert"_str || (escaped && value == "|"_str)) return "‖"_str;
        if (value == "vert"_str) return "|"_str;
        if (value == "lfloor"_str) return "⌊"_str;
        if (value == "rfloor"_str) return "⌋"_str;
        if (value == "lceil"_str) return "⌈"_str;
        if (value == "rceil"_str) return "⌉"_str;
        if (value != "("_str && value != ")"_str && value != "["_str && value != "]"_str &&
            value != "{"_str && value != "}"_str && value != "|"_str && value != "."_str)
            failed = true;
        return value;
    }
    auto fenced(ref<str> left, Index body, ref<str> right) -> Index {
        Node n { Kind::Row };
        auto append = [&](ref<str> text) {
            if (text != "."_str)
                n.children.push(
                    add({ .kind = Kind::Operator, .value = String::make(text), .stretchy = true }));
        };
        append(left);
        n.children.push(Index(body));
        append(right);
        return add(rstd::move(n));
    }
    bool control(ref<str> name) {
        const auto start = pos;
        if (accept('\\') && command() == name) return true;
        pos = start;
        return false;
    }
    enum class Stop
    {
        End,
        Brace,
        Bracket,
        Fence,
        Cell
    };
    auto row(Index depth, Stop stop) -> Index {
        if (depth > max_depth) return fail();
        Node n { Kind::Row };
        skip();
        if (control("displaystyle"_str))
            n.display = Some(true);
        else if (control("textstyle"_str))
            n.display = Some(false);
        for (;;) {
            skip();
            if (failed) return max_nodes;
            if (pos == size) return stop == Stop::End ? add(rstd::move(n)) : fail();
            if ((stop == Stop::Brace && accept('}')) || (stop == Stop::Bracket && accept(']')) ||
                (stop == Stop::Fence && control("right"_str)))
                return add(rstd::move(n));
            if (stop == Stop::Cell) {
                const auto start = pos;
                if (byte() == '&' || control("\\"_str) || control("end"_str)) {
                    pos = start;
                    return add(rstd::move(n));
                }
            }
            auto  base = atom(depth + 1, true);
            Index sub = max_nodes, sup = max_nodes;
            skip();
            while (! failed && (byte() == '^' || byte() == '_')) {
                auto& slot = byte() == '^' ? sup : sub;
                ++pos;
                if (slot != max_nodes) return fail();
                slot = atom(depth + 1, false);
                skip();
            }
            if (sub != max_nodes && sup != max_nodes) {
                Node scripts { Kind::SubSup };
                scripts.children.push(Index(base));
                scripts.children.push(Index(sub));
                scripts.children.push(Index(sup));
                base = add(rstd::move(scripts));
            } else if (sub != max_nodes || sup != max_nodes) {
                base = sub != max_nodes ? pair(Kind::Sub, base, sub) : pair(Kind::Sup, base, sup);
            }
            n.children.push(Index(base));
        }
    }
    auto table(Index depth) -> Index {
        auto env = literal();
        if (env != "matrix"_str && env != "pmatrix"_str && env != "bmatrix"_str &&
            env != "vmatrix"_str && env != "aligned"_str && env != "cases"_str)
            return fail();
        Node tab { Kind::Table };
        if (env == "aligned"_str)
            tab.alignment = ColumnAlignment::Alternating;
        else if (env == "cases"_str)
            tab.alignment = ColumnAlignment::Left;
        while (! failed) {
            Node line { Kind::TableRow };
            do {
                Node cell { Kind::Cell };
                cell.children.push(row(depth, Stop::Cell));
                line.children.push(add(rstd::move(cell)));
            } while (! failed && accept('&'));
            tab.children.push(add(rstd::move(line)));
            if (failed || ! control("\\"_str)) break;
        }
        if (! control("end"_str) || literal() != env) return fail();
        const auto body = add(rstd::move(tab));
        if (env == "bmatrix"_str) return fenced("["_str, body, "]"_str);
        if (env == "pmatrix"_str) return fenced("("_str, body, ")"_str);
        if (env == "vmatrix"_str) return fenced("|"_str, body, "|"_str);
        if (env == "cases"_str) return fenced("{"_str, body, "."_str);
        return body;
    }
    auto atom(Index depth, bool combine) -> Index {
        skip();
        if (depth > max_depth || failed || pos == size) return fail();
        if (accept('{')) return row(depth, Stop::Brace);
        if (! accept('\\')) {
            if (byte() < 32 || byte() == '}' || byte() == '^' || byte() == '_' || byte() == '&' ||
                byte() == '%' || byte() == '$' || byte() == '#')
                return fail();
            if (digit(byte())) {
                const auto start = pos++;
                if (combine) {
                    while (digit(byte())) ++pos;
                    if (byte() == '.' && digit(byte(1))) {
                        ++pos;
                        while (digit(byte())) ++pos;
                    }
                }
                return token(Kind::Number, part(start));
            }
            if (letter(byte())) return token(Kind::Identifier, character(), Variant::Italic);
            auto c = character();
            return token(Kind::Operator, c == "-"_str ? "−"_str : c);
        }
        auto name = command();
        if (name == "frac"_str || name == "dfrac"_str || name == "tfrac"_str) {
            auto a  = atom(depth + 1, false);
            auto b  = atom(depth + 1, false);
            auto id = pair(Kind::Fraction, a, b);
            if (! failed && name != "frac"_str)
                tree.nodes[usize(id)].display = Some(name == "dfrac"_str);
            return id;
        }
        if (name == "sqrt"_str) {
            skip();
            if (accept('[')) {
                auto degree = row(depth, Stop::Bracket);
                return pair(Kind::Root, atom(depth + 1, false), degree);
            }
            Node radical { Kind::Sqrt };
            radical.children.push(atom(depth + 1, false));
            return add(rstd::move(radical));
        }
        if (name == "left"_str) {
            auto open = fence();
            auto body = row(depth, Stop::Fence);
            return fenced(open, body, fence());
        }
        if (name == "begin"_str) return table(depth + 1);
        if (name == "text"_str || name == "mathrm"_str || name == "operatorname"_str ||
            name == "mathbf"_str || name == "mathbb"_str || name == "mathit"_str) {
            auto value = literal();
            return token(name == "text"_str           ? Kind::Text
                         : name == "operatorname"_str ? Kind::Function
                                                      : Kind::Identifier,
                         value,
                         name == "mathbf"_str   ? Variant::Bold
                         : name == "mathbb"_str ? Variant::DoubleStruck
                         : name == "mathit"_str ? Variant::Italic
                                                : Variant::Normal);
        }
        if (name == "hat"_str || name == "bar"_str || name == "vec"_str || name == "dot"_str ||
            name == "overline"_str) {
            auto body = atom(depth + 1, false);
            auto mark = token(Kind::Operator,
                              name == "hat"_str   ? "ˆ"_str
                              : name == "vec"_str ? "→"_str
                              : name == "dot"_str ? "˙"_str
                                                  : "¯"_str);
            return pair(Kind::Over, body, mark);
        }
        if (name == ","_str || name == ";"_str || name == ":"_str || name == "!"_str ||
            name == " "_str || name == "quad"_str || name == "qquad"_str)
            return add({ .kind     = Kind::Space,
                         .space_em = name == "quad"_str    ? 1.
                                     : name == "qquad"_str ? 2.
                                     : name == "!"_str     ? -1. / 6
                                     : name == ";"_str     ? 5. / 18
                                     : name == ":"_str     ? 2. / 9
                                     : name == " "_str     ? .33
                                                           : 1. / 6 });
        if (name == "{"_str || name == "}"_str || name == "%"_str || name == "#"_str ||
            name == "&"_str || name == "$"_str || name == "_"_str)
            return token(Kind::Operator, name);
        for (const auto& symbol : symbols)
            if (symbol.name == name) {
                const auto value = symbol.text;
                const bool limits =
                    value == "∑"_str || value == "∏"_str || value == "⋃"_str || value == "⋂"_str;
                const bool integral = value == "∫"_str || value == "∬"_str || value == "∮"_str;
                return add({ .kind           = symbol.kind,
                             .value          = String::make(value),
                             .large          = limits || integral,
                             .movable_limits = limits || name == "lim"_str });
            }
        return fail();
    }
};
} // namespace

auto parse(ref<str> source) -> Option<Expression> {
    if (source->is_empty() || source->len() > usize(max_bytes)) return None();
    Parser parser { source, Index(source->len().to_primitive()) };
    parser.tree.root = parser.row(0, Parser::Stop::End);
    if (parser.failed || parser.tree.nodes[usize(parser.tree.root)].children.is_empty())
        return None();
    return Some(rstd::move(parser.tree));
}
} // namespace lilatexto
