#include "hedear.h"
static int return_nothing(t_stack **s_a , t_stack **s_b, t_oper operations)
{
    if(!s_a || !s_b)
        return 1;
    if(is_sorted(*s_a))
        return 1;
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
static void shift_all(t_stack **s_a , int index , int nb , t_oper operations)
{
    if(index <= (nb / 2))
    {
        while(index > 0)
        {
            ra(s_a);
            count_operations_and_print("ra",operations);
            index--;
        }
    }
    else
    {
        index = nb - index ;
        while(index > 0)
        {
            rra(s_a);
            count_operations_and_print("rra",operations);
            index--;
        }
    }
}
static void min_in_top(t_stack **s_a , t_oper operations)
{
    int index;
    int nb;
    t_stack   *min_node;
    min_node = return_min(*s_a);
    nb = count_nodes(*s_a);
    index = index_min(*s_a);
    if(min_node == (*s_a))
        return ;
    shift_all(s_a , index , nb,operations);
}


void Algo_simple (t_stack **s_a , t_stack **s_b, t_oper operations)
{
    int res;
    int temp;

    res = return_nothing(s_a , s_b,operations);
    if(res == 1)
        return ;
    min_in_top(s_a , operations);
    res = count_nodes(*s_a);
    temp = res;
    while(res != 3)
    {
        min_in_top(s_a , operations);
        pb(s_a , s_b);
        count_operations_and_print("pb",operations);
        res = count_nodes(*s_a);
        if (res <= 0)        
            break;
    }
    sort_three(s_a , operations);
    while(temp > 3)
    {
        pa(s_a , s_b);
        count_operations_and_print("pa",operations);
        temp--;
    }
}
