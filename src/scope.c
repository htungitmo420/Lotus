#include <scope.h>
#include <string.h>

scope_T *init_scope()
{
    scope_T *scope = calloc(1, sizeof(struct SCOPE_STRUCT));
    scope->function_definition = (void *)0;
    scope->function_definition_size = 0;

    return scope;
}

AST_T *scope_add_function_definition(scope_T *scope, AST_T *fdef)
{
    scope->function_definition_size += 1;

    if (scope->function_definition == (void *)0)
    {
        scope->function_definition = calloc(1, sizeof(struct AST_STRUCT *));
    }
    else
    {
        scope->function_definition =
            realloc(scope->function_definition, scope->function_definition_size * sizeof(struct AST_STRUCT *));
    }

    scope->function_definition[scope->function_definition_size - 1] = fdef;

    return fdef;
}

AST_T *scope_get_function_definition(scope_T *scope, const char *fname)
{
    for (int i = 0; i < scope->function_definition_size; i++)
    {
        AST_T *fdef = scope->function_definition[i];

        if (strcmp(fdef->function_definition_name, fname) == 0)
        {
            return fdef;
        }
    }

    return (void *)0;
}
