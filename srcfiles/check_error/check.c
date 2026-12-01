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
    int count;
    char **string;
    int j;
    if (argc == 1)
        return (0);
    i = 1;
    while (i < argc)
    {
        count = count_words(argv[i]);
        string = ft_split(argv[i]);
        j = 0;
        while(j < count)
        {
            if (!is_flag(string[j]) && is_intger(string[j]) == -1)
                return (-1);
            j++;
        }
        i++;
    }
    return (1);
}