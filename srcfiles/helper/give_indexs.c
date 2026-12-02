/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   give_indexs.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:59:43 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/02 12:13:59 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hedear.h"

void	geve_index(t_stack **s_a)
{
	t_stack		*node1;
	t_stack		*node2;
	int			index;

	node1 = (*s_a);
	while (node1)
	{
		index = 0;
		node2 = (*s_a);
		while (node2)
		{
			if (node1->nb > node2->nb)
				index++;
			node2 = node2->next;
		}
		node1->index = index;
		node1 = node1->next;
	}
}
