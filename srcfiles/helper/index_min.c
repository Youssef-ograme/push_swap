/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_min.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:59:49 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/02 12:05:46 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hedear.h"

int	index_min(t_stack *head)
{
	t_stack		*min_node;
	int			index;

	min_node = return_min(head);
	index = 0;
	while (head && head != min_node)
	{
		index++;
		head = head->next;
	}
	return (index);
}
