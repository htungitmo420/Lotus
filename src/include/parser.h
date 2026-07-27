#ifndef PARSER_H
#define PARSER_H
#include "lexer.h"
#include "AST.h"
#include <string.h>
#include "scope.h"

typedef struct PARSER_STRUCT
{
    lexer_T *lexer;
    token_T *current_token;
    token_T *prev_token;
    scope_T *scope;
} parser_T;

parser_T *init_parser(lexer_T *lexer);

void parser_eat(parser_T *parser, int token_type);

AST_T *parser_parse(parser_T *, scope_T *scope);

AST_T *parser_parse_statement(parser_T *, scope_T *scope);

AST_T *parser_parse_statements(parser_T *, scope_T *scope);

AST_T *parser_parse_expr(parser_T *, scope_T *scope);

AST_T *parser_parser_factor(parser_T *, scope_T *scope);

AST_T *parser_parser_term(parser_T *, scope_T *scope);

AST_T *parser_parse_function_call(parser_T *, scope_T *scope);

AST_T *parser_parse_variable(parser_T *, scope_T *scope);

AST_T *parser_parse_string(parser_T *, scope_T *scope);

AST_T *parser_parse_id(parser_T *, scope_T *scope);

AST_T *parser_parse_variable_definition(parser_T *, scope_T *scope);

AST_T *parser_parse_function_definition(parser_T *, scope_T *scope);
#endif
