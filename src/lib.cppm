export module lilatexto;
export import lilatexto.expression;

using namespace rstd::prelude;
export namespace lilatexto
{
auto parse(ref<str> source) -> Option<Expression>;
}
