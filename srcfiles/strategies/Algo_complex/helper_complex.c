/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_complex.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:40:18 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 16:09:47 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted_index(t_stack *head)
{
	while (head && head->next)
	{
		if (head->index > head->next->index)
			return (0);
		head = head->next;
	}
	return (1);
}

int	great_index(t_stack *s_a)
{
	t_stack	*node1;
	int		max;

	max = s_a->index;
	node1 = s_a;
	while (node1)
	{
		if (max < node1->index)
			max = node1->index;
		node1 = node1->next;
	}
	return (max);
}

int	return_call(t_stack *s_a)
{
	int	call;

	call = 0;
	while ((great_index(s_a) >> call) != 0)
		call++;
	return (call);
}
