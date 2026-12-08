/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:19:19 by abdait-o          #+#    #+#             */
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

static t_stack	*llast_node(t_stack *s_a)
{
	t_stack		*last;

	last = last_node(s_a);
	if (!s_a)
		return (NULL);
	while (s_a->next != last)
		s_a = s_a->next;
	return (s_a);
}

void	rra(t_stack **s_a)
{
	t_stack		*last1;
	t_stack		*last2;

	if (!s_a || !(*s_a) || !(*s_a)->next)
		return ;
	last1 = last_node(*s_a);
	last2 = llast_node(*s_a);
	last1->next = (*s_a);
	(*s_a) = last1;
	last2->next = NULL;
}
