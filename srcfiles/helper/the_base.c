#include "hedear.h"
#include <stdio.h>
void check_algo_with_disorder(int argc , char **argv )
{
    // float nb ;000
    t_stack *node;
    node = return_nodes(argc ,argv);
    radix_sort(&node);
    // nb = compute_disorder(node);
    // if (nb < 0.2)
    //     simple_algo(&node);
    // else if (nb  < 0.5)
    //     res_from_stack_A(&node);
    // else 
    //     printf ("dir dial radix hhh a ba bi3ziz hhhhhhhhhhhhhhhhhhh\b");
}
#include "hedear.h"

int chersh(int argc , char **argv , char *str)
{
    int i;
    i = 1;
    while(i < argc)
    {
        if(ft_strcmp(argv[i] , str) == 0)
            return 1;
        i++;
    }
    return 0;
}
char   return_char(int argc , char **argv)
{
    if(chersh(argc , argv , "--bench") == 1)
    {  
        if(chersh(argc , argv , "--simple") == 1)
            return 'S';
        if(chersh(argc , argv , "--complex") == 1)
            return 'C';
        if(chersh(argc , argv , "--medium") == 1)
            return 'M';
        if(chersh(argc , argv , "--adaptive") == 1)
            return 'A';
        else
            return 'B';
    }
    if(chersh(argc , argv , "--simple") == 1)
        return 's';
    if(chersh(argc , argv , "--complex") == 1)
        return 'c';
    if(chersh(argc , argv , "--medium") == 1)
        return 'm';
    if(chersh(argc , argv , "--adaptive") == 1)
        return 'a';
    else
        return 'a';
    
}
