/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bansh.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:59:58 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 13:49:25 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	count_operations_and_print(char *str, t_oper *operations)
{
	ft_putstr(str);
	if (ft_strcmp(str, "pa") == 0)
		operations->pa++;
	else if (ft_strcmp(str, "pb") == 0)
		operations->pb++;
	else if (ft_strcmp(str, "ra") == 0)
		operations->ra++;
	else if (ft_strcmp(str, "rb") == 0)
		operations->rb++;
	else if (ft_strcmp(str, "rr") == 0)
		operations->rr++;
	else if (ft_strcmp(str, "rra") == 0)
		operations->rra++;
	else if (ft_strcmp(str, "rrb") == 0)
		operations->rrb++;
	else if (ft_strcmp(str, "rrr") == 0)
		operations->rrr++;
	else if (ft_strcmp(str, "sa") == 0)
		operations->sa++;
	else if (ft_strcmp(str, "sb") == 0)
		operations->sb++;
	else if (ft_strcmp(str, "ss") == 0)
		operations->ss++;
	operations->total++;
}
