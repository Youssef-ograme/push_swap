#include "hedear.h"

static int is_flag(char *arg)
{
    return (ft_strcmp(arg, "--bench") == 0
        || ft_strcmp(arg, "--adaptive") == 0
        || ft_strcmp(arg, "--simple") == 0
        || ft_strcmp(arg, "--medium") == 0
        || ft_strcmp(arg, "--complex") == 0);
}

int check(int argc, char **argv)
{
    int i;

    if (argc == 1)
        return (0);
    i = 1;
    while (i < argc)
    {
        if (!is_flag(argv[i]) && is_intger(argv[i]) == -1)
            return (-1);
        i++;
    }
    return (1);
}