/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   return_min.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:00:02 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 13:49:25 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_min(t_stack *s_a)
{
	t_stack	*temp1;
	int		min;

	temp1 = s_a;
	min = temp1->nb;
	while (temp1)
	{
		if (min > temp1->nb)
			min = temp1->nb;
		temp1 = temp1->next;
	}
	return (min);
}

t_stack	*return_min(t_stack *head)
{
	int	nb;

	if (!head)
		return (NULL);
	nb = check_min(head);
	while (head)
	{
		if (head->nb == nb)
			return (head);
		head = head->next;
	}
	return (NULL);
}
