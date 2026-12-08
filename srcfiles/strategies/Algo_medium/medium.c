/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:50:47 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 13:49:25 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_pose(t_stack *list, int target)
{
	int	pose;

	pose = 0;
	while (list && list->index != target)
	{
		pose++;
		list = list->next;
	}
	return (pose);
}

static void	bring_to_top(t_stack **b, int pose, int size, t_oper *operations)
{
	int	i;

	i = 0;
	if (pose <= size / 2)
	{
		while (i++ < pose)
		{
			rb(b);
			count_operations_and_print("rb", operations);
		}
	}
	else
	{
		while (i++ < size - pose)
		{
			rrb(b);
			count_operations_and_print("rrb", operations);
		}
	}
}

void	algo_medium(t_stack **s_a, t_stack **s_b, t_oper *operations)
{
	int	total;
	int	pose;
	int	size;

	res_from_stack_b(s_a, s_b, &total, operations);
	size = total;
	total -= 1;
	while (total >= 0)
	{
		pose = find_pose((*s_b), total);
		bring_to_top(s_b, pose, size, operations);
		pa(s_a, s_b);
		count_operations_and_print("pa", operations);
		total--;
		size--;
	}
}
