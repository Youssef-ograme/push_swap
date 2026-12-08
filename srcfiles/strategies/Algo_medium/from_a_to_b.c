/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   from_a_to_b.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:47:56 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/08 11:18:55 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	chunk_update(int *max, int *push, int som, int total)
{
	*max += som;
	*push = 0;
	if (total - 1 - *max < som)
		*max = total - 1;
}

static void	rotate_a(t_stack **s_a, t_oper *operations)
{
	ra(s_a);
	count_operations_and_print("ra", operations);
}

void	res_from_stack_b(t_stack **list, t_stack **stack_b, int *total,
		t_oper *operations)
{
	int	som;
	int	max;
	int	push;

	geve_index(list);
	som = som_of_sqrt((*list), total);
	max = som - 1;
	push = 0;
	while (*list)
	{
		if ((*list)->index <= max)
		{
			pb(list, stack_b);
			count_operations_and_print("pb", operations);
			push++;
		}
		else
			rotate_a(list, operations);
		if (push == som)
			chunk_update(&max, &push, som, *total);
	}
}
