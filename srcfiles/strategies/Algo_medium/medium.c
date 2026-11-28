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
static void bring_to_top(t_stack **b, int pose, int size)
{
    int i;
    i = 0;
    if (pose <= size / 2)
        while (i++ < pose)
        {
            rb(b);
            ft_putstr("rb\n");
        }
    else
        while (i++ < size - pose)
        {
            rrb(b);
            ft_putstr("rrb\n");
        }
}

static void add_finish (t_stack **head , t_stack *stack_a)
{
	t_stack *new;
	new = *head;

	while (new && stack_a)
	{
		new -> nb = stack_a ->nb;
		new = new -> next;
		stack_a = stack_a -> next;
	}
}

static void base_Algo(t_stack **s_a , t_stack **s_b)
{
    t_stack *res_b;   
    t_stack *stack_a = NULL;
    int total;
    int pose;
    int size;

    res_b = res_from_stack_B(*s_a,s_b,&total);
    size = total;
    total -= 1;
    while (total >= 0)
    {
        pose = find_pose(res_b , total);
        bring_to_top(&res_b ,pose ,size);
        pa(&stack_a ,&res_b);
        ft_putstr("pa\n");
        total--;
        size--;
    }
	add_finish(s_a , stack_a);
}

void Algo_medium(t_stack **s_a)
{
    t_stack **s_b;
    s_b = NULL;
    if (!s_a || !*s_a)
        return ;
    base_Algo(s_a, s_b);
}