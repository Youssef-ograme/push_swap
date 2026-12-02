/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:28:12 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/02 14:43:26 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hedear.h"

int	main(int argc, char **argv)
{
	t_oper	operations;
	t_stack	*s_a;

	if (argc == 1)
		return (0);
	if (check(argc, argv) == -1)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	operations = (t_oper){0};
	s_a = return_nodes(argc, argv);
	if (!s_a || has_dup(s_a))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	check_arguments(&s_a, argc, argv, &operations);
	ft_lstclear(&s_a);
	return (0);
}
