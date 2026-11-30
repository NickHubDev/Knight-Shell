#include "../headers/library.h"

int build_in(char *cmd)
{
    char **tokens;
    char *cmdCopy = strdup(cmd);
    cmdCopy[strcspn(cmdCopy, "\r\n")] = 0;

    tokens = tokenizer(cmdCopy);

    int length = doublePointer(tokens);

    if (length == 1)
    {
        if (strcmp(tokens[0], "cd") == 0)
        {
            char *home = getenv("HOME");
            chdir(home);
            return 0;
        }

        return 1;
    }

    else if (length == 2)
    {
        if (strcmp(tokens[0], "cd") != 0)
        {
            return 1;
        }

        char *env = Kenv(tokens[1]);

        if (env == NULL)
        {
            chdir(tokens[1]);
            return 0;
        }
        
        chdir(env);
        return 0;
    }

    return 1;
}