#include "hedear.h"
t_stack *return_nodes(int argc , char **argv)
{
    t_stack *res;

    res = NULL;
    int i;
    i = 1;
    while(i < argc)
    {
        if (ft_strcmp(argv[i], "--bench") == 0)
            i++;
        else if (ft_strcmp(argv[i], "--adaptive") == 0)
            i++;
        else if (ft_strcmp(argv[i], "--simple") == 0)
            i++;
        else if (ft_strcmp(argv[i], "--medium") == 0)
            i++;
        else if (ft_strcmp(argv[i], "--complex") == 0)
            i++;
        else
        {
            ft_lstadd_back(&res , ft_lstnew(ft_atoi(argv[i])));
            i++;
        }
    }
    return res;
} 
