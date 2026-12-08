/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:18:57 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 13:49:25 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*last_node(t_stack *s_b)
{
	if (!s_b)
		return (NULL);
	while (s_b->next != NULL)
		s_b = s_b->next;
	return (s_b);
}

void	rb(t_stack **s_b)
{
	t_stack		*end;
	t_stack		*second;
	t_stack		*last;

	if (!s_b || !(*s_b) || !(*s_b)->next)
		return ;
	last = last_node(*s_b);
	end = (*s_b);
	second = (*s_b)->next;
	last->next = end;
	end->next = NULL;
	(*s_b) = second;
}
