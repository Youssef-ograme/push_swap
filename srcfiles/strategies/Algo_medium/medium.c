#include "hedear.h"
static int find_pose(t_stack *list , int target)
{
    int pose;
    pose = 0;
    while (list && list ->index != target)
    {
        pose++;
        list = list -> next;
    }
    return pose;
}
static void bring_to_top(t_stack **b, int pose, int size , t_oper *operations)
{
    int i;
    i = 0;
    if (pose <= size / 2)
        while (i++ < pose)
        {
            rb(b);
            count_operations_and_print("rb",operations);
        }
    else
        while (i++ < size - pose)
        {
            rrb(b);
            count_operations_and_print("rrb",operations);
        }
}

void Algo_medium(t_stack **s_a , t_stack **s_b, t_oper *operations)
{ 
    int total;
    int pose;
    int size;

    res_from_stack_B(s_a,s_b,&total,operations);
    size = total;
    total -= 1;
    while (total >= 0)
    {
        pose = find_pose((*s_b) , total);
        bring_to_top(s_b ,pose ,size, operations);
        pa(s_a ,s_b);
        count_operations_and_print("pa",operations);
        total--;
        size--;
    }

}