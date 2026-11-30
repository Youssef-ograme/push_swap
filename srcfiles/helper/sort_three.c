#include "hedear.h"
static void swap_h(t_stack **head , t_oper *operations)
{
    rra(head);
    count_operations_and_print("rra",operations);
    sa(head);
    count_operations_and_print("sa",operations);
}

void sort_three(t_stack **head, t_oper *operations)
{
    t_stack *start;
    t_stack *second;
    t_stack *min;

    min = return_min(*head);
    start = (*head);
    second = (*head) -> next;
    if(is_sorted(*head) == 1)
        return ;
    if(start == min)
        swap_h(head,operations);
    else 
    {
        if(second == min)
        {
            ra(head);
            count_operations_and_print("ra",operations);
        }
        else
        {
            rra(head);
            count_operations_and_print("rra",operations);
        }
        if(is_sorted((*head) -> next) == 0)
            swap_h(head,operations);
    }
}

 
 