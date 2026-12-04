/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb_bonus.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:19:53 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/04 17:05:12 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	sb(t_stack **head)
{
	t_stack	*node3;
	t_stack	*node2;

	if (!head || !*head || !(*head)->next)
		return ;
	node2 = (*head)->next;
	node3 = (*head)->next->next;
	(*head)->next = node3;
	node2->next = (*head);
	*head = node2;
}
