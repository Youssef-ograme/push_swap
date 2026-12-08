/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:48:23 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 16:02:52 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int nb)
{
	long	i;

	i = 0;
	while (i * i < (long)nb)
		i++;
	return ((int)i);
}

static void	total_numbers(t_stack *head, int *total)
{
	*total = 0;
	while (head)
	{
		(*total)++;
		head = head->next;
	}
}

int	som_of_sqrt(t_stack *head, int *total)
{
	total_numbers(head, total);
	return (ft_sqrt(*total));
}
