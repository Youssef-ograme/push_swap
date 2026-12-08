/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_two.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:00:10 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 13:49:25 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack **head, t_oper *operations)
{
	t_stack	*start;
	t_stack	*min;

	min = return_min(*head);
	start = (*head);
	if (is_sorted(*head) == 1)
		return ;
	if (start != min)
	{
		sa(head);
		count_operations_and_print("sa", operations);
	}
}
