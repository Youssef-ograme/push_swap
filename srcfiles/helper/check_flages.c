#include "hedear.h"
#include <stdio.h>

static void check_algo_with_disorder(int argc , char **argv , t_oper operations)
{
    float nb ;
    t_stack *node;
    t_stack **stack_b;

    stack_b = NULL;
    node = return_nodes(argc ,argv);
    nb = compute_disorder(node);
    if (nb < 0.2)
        Algo_simple(&node , stack_b , operations);
    else if (nb  < 0.5)
        Algo_medium(&node , stack_b , operations);
    else 
        Algo_complex(&node , stack_b , operations);
}
#include "hedear.h"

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
static void without_bansh (t_stack *node , t_stack **stack_b , int argc , char **argv , t_oper operations)
{
    if(chersh(argc , argv , "--simple") == 1)
        Algo_simple(&node , stack_b,operations);
    else if(chersh(argc , argv , "--complex") == 1)
        Algo_complex(&node , stack_b , operations);
    else if(chersh(argc , argv , "--medium") == 1)
        Algo_medium(&node , stack_b,operations);
    else if(chersh(argc , argv , "--adaptive") == 1)
        check_algo_with_disorder(argc , argv ,operations);
    else
        check_algo_with_disorder(argc , argv , operations);
}

void    check_arguments(int argc , char **argv , t_oper operations)
{
    t_stack *node;
    t_stack **stack_b;
    stack_b = NULL;
    node = return_nodes(argc ,argv);
    if(chersh(argc , argv , "--bench") == 1)
    {
        // bransh
        if(chersh(argc , argv , "--simple") == 1)
            Algo_simple(&node , stack_b ,operations);
        else if(chersh(argc , argv , "--complex") == 1)
            Algo_complex(&node , stack_b , operations);
        else if(chersh(argc , argv , "--medium") == 1)
            Algo_medium(&node , stack_b , operations);
        else if(chersh(argc , argv , "--adaptive") == 1)
            check_algo_with_disorder(argc , argv , operations);
        else 
            check_algo_with_disorder(argc , argv , operations);
        return;
    } 
    else 
        without_bansh(node , stack_b , argc , argv , operations);   
}
