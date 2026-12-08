/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:18:49 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 13:49:25 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*last_node(t_stack *s_a)
{
	if (!s_a)
		return (NULL);
	while (s_a->next != NULL)
		s_a = s_a->next;
	return (s_a);
}

void	ra(t_stack **s_a)
{
	t_stack		*end;
	t_stack		*second;
	t_stack		*last;

	if (!s_a || !(*s_a) || !(*s_a)->next)
		return ;
	last = last_node(*s_a);
	end = (*s_a);
	second = (*s_a)->next;
	last->next = end;
	end->next = NULL;
	(*s_a) = second;
}
