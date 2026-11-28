#include "hedear.h"

static void	chunk_update(int *max, int *push, int som, int total)
{
	*max += som;
	*push = 0;
	if (total - 1 - *max < som)
		*max = total - 1;
}
static void rotate_a (t_stack **s_a)
{
	ra(s_a);
	ft_putstr("ra\n");
}

t_stack	*res_from_stack_B(t_stack *list, t_stack *stack_b , int *tt)
{
	t_stack	*stack_a;
	int		som;
	int		max;
	int		push;
	int total;
	
	som = som_of_sqrt(list , &total);
	*tt = total;
	max = som - 1;
	push = 0;
	stack_a = add_rank(list);
	while (stack_a)
	{
		if (stack_a->index <= max)
		{
			pb(&stack_a, &stack_b);
			ft_putstr("pb\n");
			push++;
		}
		else
			rotate_a(&stack_a);
		if (push == som)
			chunk_update(&max, &push, som, total);
	}
	return (stack_b);
}

