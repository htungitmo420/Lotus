#include <stdio.h>
#include <lexer.h>
#include <parser.h>
#include <visitor.h>

int main(int argc, char *argv[])
{
    lexer_T *lexer = init_lexer(
        "var name1 = \"lotus\";\n"
        "var name2 = \"tipo\";\n"
        "print(name1);\n"
        "print(name2);");

    parser_T *parser = init_parser(lexer);
    AST_T *root = parser_parse(parser);
    visitor_T *visitor = init_visitor();
    visitor_visit(visitor, root);

    return 0;
}