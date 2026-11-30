#include "hedear.h"

static void	chunk_update(int *max, int *push, int som, int total)
{
	*max += som;
	*push = 0;
	if (total - 1 - *max < som)
		*max = total - 1;
}
static void rotate_a (t_stack **s_a, t_oper *operations)
{
	ra(s_a);
	count_operations_and_print("ra",operations);
}

void	res_from_stack_B(t_stack **list, t_stack **stack_b ,int *total, t_oper *operations)
{
    geve_index(list);
	int		som;
	int		max;
	int		push;
	
	som = som_of_sqrt((*list) , total);
	max = som - 1;
	push = 0;
	 
	while (*list)
	{
		if ((*list)->index <= max)
		{
			pb(list, stack_b);
			count_operations_and_print("pb",operations);
			push++;
		}
		else
			rotate_a(list,operations);
		if (push == som)
			chunk_update(&max, &push, som, *total);
	}
}

