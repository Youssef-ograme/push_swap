/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:28:12 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/09 16:27:01 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	print_error(void)
{
	write(2, "Error\n", 6);
	return (0);
}

int	main(int argc, char **argv)
{
	t_oper	operations;
	t_stack	*s_a;

	if (argc == 1)
		return (0);
	if (check(argc, argv) == -1)
		return (print_error());
	operations = (t_oper){0};
	s_a = return_nodes(argc, argv);
	if (!s_a || has_dup(s_a))
	{
		ft_lstclear(&s_a);
		return (print_error());
	}
	if (is_sorted(s_a) == 1)
	{
		if (chersh(argc, argv, "--bench") == 1)
			benchmark(argc, argv, &operations, compute_disorder(s_a));
		ft_lstclear(&s_a);
		return (0);
	}
	check_arguments(&s_a, argc, argv, &operations);
	ft_lstclear(&s_a);
	return (0);
}
