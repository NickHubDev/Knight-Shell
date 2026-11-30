#include "../../../headers/library.h"

char *Kenv(char *token)
{
    if (!token || token[0] != '$')
    {
        return NULL;
    }

    int barPos = strcspn(token, "/");
    int envLen = barPos - 1;
    char *envUnPerfect = token + 1;
    char *aditional = token + barPos;

    char *envName = malloc(envLen + 1);
    if (!envName)
    {
        return NULL;
    }

    int i = 0;
    while (i < envLen)
    {
        envName[i] = envUnPerfect[i];
        i++;
    }
    envName[i] = '\0';

    char *envVal = getenv(envName);
    free(envName);

    if (!envVal)
    {
        return NULL;
    }

    char *envPerfect = malloc(strlen(envVal) + strlen(aditional) + 1);
    if (!envPerfect)
    {
        return NULL;
    }

    strcpy(envPerfect, envVal);
    strcat(envPerfect, aditional);

    return envPerfect;
}
