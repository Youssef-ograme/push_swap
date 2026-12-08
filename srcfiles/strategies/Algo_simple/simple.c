/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:27:13 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/08 10:17:07 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	shift_all(t_stack **s_a, int index, int nb, t_oper *operations)
{
	if (index <= (nb / 2))
	{
		while (index > 0)
		{
			ra(s_a);
			count_operations_and_print("ra", operations);
			index--;
		}
	}
	else
	{
		index = nb - index;
		while (index > 0)
		{
			rra(s_a);
			count_operations_and_print("rra", operations);
			index--;
		}
	}
}

static void	min_in_top(t_stack **s_a, t_oper *operations)
{
	int		index;
	int		nb;
	t_stack	*min_node;

	min_node = return_min(*s_a);
	nb = count_nodes(*s_a);
	index = index_min(*s_a);
	if (min_node == (*s_a))
		return ;
	shift_all(s_a, index, nb, operations);
}

void	algo_simple(t_stack **s_a, t_stack **s_b, t_oper *operations)
{
	int	res;
	int	temp;

	min_in_top(s_a, operations);
	res = count_nodes(*s_a);
	while (res != 1)
	{
		min_in_top(s_a, operations);
		if (is_sorted((*s_a)) == 1)
			break ;
		pb(s_a, s_b);
		count_operations_and_print("pb", operations);
		res = count_nodes(*s_a);
	}
	temp = count_nodes((*s_b));
	while (temp >= 1)
	{
		pa(s_a, s_b);
		count_operations_and_print("pa", operations);
		temp--;
	}
}
