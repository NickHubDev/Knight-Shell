#include "../../../headers/library.h"

int doublePointer(char **args)
{
    if (args == NULL)
    {
        return 0;
    }

    int i = 0;
    while (args[i] != NULL)
    {
        i++;
    }
    return i;
}