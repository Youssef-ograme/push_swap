/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:28:07 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 13:49:25 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_b(t_stack **s_a, t_stack **s_b, int *x, t_oper *operations)
{
	pb(s_a, s_b);
	count_operations_and_print("pb", operations);
	(*x)++;
}

static void	rotate_a(t_stack **s_a, t_oper *operations)
{
	ra(s_a);
	count_operations_and_print("ra", operations);
}

static void	while_push_p2(t_stack **s_a, t_stack **s_b, int *x,
		t_oper *operations)
{
	while (*x > 0)
	{
		pa(s_a, s_b);
		count_operations_and_print("pa", operations);
		(*x)--;
	}
}

void	algo_complex(t_stack **s_a, t_stack **s_b, t_oper *operations)
{
	int	call;
	int	i;
	int	j;
	int	x;
	int	size;

	geve_index(s_a);
	call = return_call((*s_a));
	size = count_nodes(*s_a);
	i = -1;
	while (++i < call)
	{
		x = 0;
		j = -1;
		while (++j < size)
		{
			if (((((*s_a)->index) >> i) & 1) == 0)
				push_b(s_a, s_b, &x, operations);
			else
				rotate_a(s_a, operations);
		}
		while_push_p2(s_a, s_b, &x, operations);
		if (is_sorted_index(*s_a))
			break ;
	}
}
