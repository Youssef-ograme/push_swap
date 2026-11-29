#include "hedear.h"
static void swap_h(t_stack **head , t_oper operations)
{
    rra(head);
    count_operations_and_print("rra",operations);
    sa(head);
    count_operations_and_print("sa",operations);
}

void sort_three(t_stack **head, t_oper operations)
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


// #include <stdio.h>
// int main()
// {
//     t_stack *head = malloc(sizeof(t_stack));
//     t_stack *node1 = malloc(sizeof(t_stack));
//     t_stack *node2 = malloc(sizeof(t_stack));
//     head->nb =  56454545;
//     node1->nb =  -10;
//     node2->nb =  0;

//     head->next = node1;
//     node1->next = node2;
//     node2->next = NULL;

//     sort_three(&head);
//     while (head)
//     {
//         printf("%d\n", head->nb);
//         head = head->next;
//     }
// }