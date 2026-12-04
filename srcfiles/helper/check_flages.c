/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flages.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:22:40 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/03 10:48:27 by abdait-o         ###   ########.fr       */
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

static void	free_split(char **string, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		free(string[i]);
		i++;
	}
	free(string);
}

static int	chersh(int argc, char **argv, char *str)
{
	int	i;
	int count;
	int	j;
	char	**string;

	i = 1;
	while (i < argc)
	{
		count = count_words(argv[i]);
		string = ft_split(argv[i]);
		j = 0;
		while (j < count)
		{
			if (ft_strcmp(string[j], str) == 0)
				return 1;
			j++;
		}
		i++;
	}
	free_split(string, count);
	return (0);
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
