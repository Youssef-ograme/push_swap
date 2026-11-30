#include "hedear.h"
static int is_flag(char *arg)
{
    return (ft_strcmp(arg, "--bench") == 0
        || ft_strcmp(arg, "--adaptive") == 0
        || ft_strcmp(arg, "--simple") == 0
        || ft_strcmp(arg, "--medium") == 0
        || ft_strcmp(arg, "--complex") == 0);
}
int check_dup(int argc, char **argv)
{
    int arr[argc];
    int n;
    int i;
    int j;

    n = 0;
    i = 1;
    while (i < argc)
    {
        if (!is_flag(argv[i]))
            arr[n++] = ft_atoi(argv[i]);
        i++;
    }
    i = -1;
    while (i++ < n)
    {
        j = i + 1;
        while (j < n)
        {
            if (arr[i] == arr[j])
                return (-1);
            j++;
        }
    }
    return (1);
}
