#include "../../../headers/library.h"

void Ktranslate(char *buffer)
{
    int i = 0;
    char *args[20];
    char *token = strtok(buffer, " ");

    while(token != NULL && i < 19)
    {
        args[i] = token;

        if (token[0] == '$')
        {
            char *variable = strtok(token, "$");
            char *enVariable = getenv(variable);
            args[i] = enVariable;
        }

        i++;
        token = strtok(NULL, " ");
    }
    args[i] = NULL;
    Kcommand(args);
}
