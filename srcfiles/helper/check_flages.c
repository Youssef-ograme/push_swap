/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flages.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:22:40 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/04 16:45:51 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hedear.h"

static int	return_nothing(t_stack **s_a, t_oper *operations)
{
	t_stack	*s_b;

	s_b = NULL;
	if (count_nodes(*s_a) == 2)
	{
		sort_two(s_a, operations);
		return (1);
	}
	if (count_nodes(*s_a) == 3)
	{
		sort_three(s_a, operations);
		return (1);
	}
	if (count_nodes(*s_a) == 4 || count_nodes(*s_a) == 5)
	{
		algo_simple(s_a, &s_b, operations);
		return (1);
	}
	return (0);
}

static void	check_algo_with_disorder(t_stack **stack_a, t_stack **stack_b,
		t_oper *operations)
{
	float	nb;

	nb = compute_disorder((*stack_a));
	if (nb < 0.2)
		algo_simple(stack_a, stack_b, operations);
	else if (nb >= 0.2 && nb < 0.5)
		algo_medium(stack_a, stack_b, operations);
	else
		algo_complex(stack_a, stack_b, operations);
}

static void	without_bansh(t_stack **stack_a, int argc, char **argv,
		t_oper *operations)
{
	t_stack	*stack_b;

	stack_b = NULL;
	if (chersh(argc, argv, "--simple") == 1)
		algo_simple(stack_a, &stack_b, operations);
	else if (chersh(argc, argv, "--complex") == 1)
		algo_complex(stack_a, &stack_b, operations);
	else if (chersh(argc, argv, "--medium") == 1)
		algo_medium(stack_a, &stack_b, operations);
	else if (chersh(argc, argv, "--adaptive") == 1)
		check_algo_with_disorder(stack_a, &stack_b, operations);
	else
		check_algo_with_disorder(stack_a, &stack_b, operations);
}

void	check_arguments(t_stack **stack_a, int argc, char **argv,
		t_oper *operations)
{
	int		res;
	float	disorder;

	disorder = compute_disorder((*stack_a));
	res = return_nothing(stack_a, operations);
	if (res == 1)
	{
		if (chersh(argc, argv, "--bench") == 1)
			benchmark(argc, argv, operations, disorder);
	}
	else if (chersh(argc, argv, "--bench") == 1)
	{
		without_bansh(stack_a, argc, argv, operations);
		benchmark(argc, argv, operations, disorder);
	}
	else
		without_bansh(stack_a, argc, argv, operations);
}
