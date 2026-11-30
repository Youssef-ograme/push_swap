#include "hedear.h"
#include <stdio.h>

static int return_nothing(t_stack **s_a , t_oper *operations)
{
    if(count_nodes(*s_a) == 2)
    {
        sort_two(s_a,operations);
        return 1;
    }
    if(count_nodes(*s_a) == 3)
    {
        sort_three(s_a,operations);
        return 1;
    }
    return 0;
}
static void check_algo_with_disorder(t_stack **stack_a ,t_stack **stack_b ,t_oper *operations)
{
    float nb ;
    nb = compute_disorder((*stack_a));
    if (nb < 0.2)
        Algo_simple(stack_a , stack_b , operations);
    else if (nb >= 0.2 && nb  < 0.5)
        Algo_medium(stack_a , stack_b , operations);
    else 
        Algo_complex(stack_a , stack_b , operations);
}
static int chersh(int argc , char **argv , char *str)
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
static void without_bansh (t_stack **stack_a , t_stack **stack_b , int argc , char **argv , t_oper *operations)
{
    if(chersh(argc , argv , "--simple") == 1)
        Algo_simple(stack_a , stack_b,operations);
    else if(chersh(argc , argv , "--complex") == 1)
        Algo_complex(stack_a , stack_b , operations);
    else if(chersh(argc , argv , "--medium") == 1)
        Algo_medium(stack_a , stack_b,operations);
    else if(chersh(argc , argv , "--adaptive") == 1)
        check_algo_with_disorder(stack_a , stack_b   ,operations);
    else
        check_algo_with_disorder(stack_a , stack_b  , operations);
}

void    check_arguments(t_stack **stack_a ,t_stack **stack_b , int argc , char **argv , t_oper *operations)
{
    int res;

    res = return_nothing(stack_a ,operations);
    if(res == 1)
        return ;
    if(chersh(argc , argv , "--bench") == 1)
    {
        float disorder;
        disorder = compute_disorder((*stack_a));
        if(chersh(argc , argv , "--simple") == 1)
            Algo_simple(stack_a , stack_b ,operations);
        else if(chersh(argc , argv , "--complex") == 1)
            Algo_complex(stack_a , stack_b , operations);
        else if(chersh(argc , argv , "--medium") == 1)
            Algo_medium(stack_a , stack_b , operations);
        else if(chersh(argc , argv , "--adaptive") == 1)
            check_algo_with_disorder(stack_a , stack_b   ,operations);
        else 
            check_algo_with_disorder(stack_a , stack_b  ,operations);
        benchmark( argc , argv , operations , disorder);
    } 
    else 
        without_bansh(stack_a , stack_b , argc , argv , operations);   
}
