/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:28:12 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/03 18:27:03 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hedear.h"

static int	chersh(int argc, char **argv, char *str)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], str) == 0)
			return (1);
		i++;
	}
	return (0);
}
static int print_error(void)
{
	write(2, "Error\n", 6);
	return (1);
}
#include <stdio.h>
int	main(int argc, char **argv)
{
	t_oper	operations;
	t_stack	*s_a;

	if (argc == 1)
		return (0);
	if (check(argc, argv) == -1)
		return print_error();
	operations = (t_oper){0};
	s_a = return_nodes(argc, argv);
	if (is_sorted(s_a) == 1)
	{
		if (chersh(argc, argv, "--bench") == 1)
			benchmark(argc, argv, &operations, compute_disorder(s_a));
		return (0);
	}
	if (!s_a || has_dup(s_a))
		return print_error();
	check_arguments(&s_a, argc, argv, &operations);
	while(s_a)
	{
		printf("%d\n",s_a -> nb);
		s_a =s_a -> next;
	}
	ft_lstclear(&s_a);
	return (0);
}
