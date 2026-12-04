/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   has_dup_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:20:27 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/03 16:21:42 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	has_dup(t_stack *a)
{
	t_stack	*b;

	while (a)
	{
		b = a->next;
		while (b)
		{
			if (a->nb == b->nb)
				return (1);
			b = b->next;
		}
		a = a->next;
	}
	return (0);
}
