#include "../../../headers/library.h"

char **tokenizer(char *string)
{
    int space = 20;
    int i = 0;
    char *token = NULL;
    char **args = malloc(space * sizeof(char *));
    token = strtok(string, " ");
    while (token != NULL && i < 19)
    {
        args[i] = token;
        i++;
        token = strtok(NULL, " ");
    }
    args[i] = '\0';
    return args;
}