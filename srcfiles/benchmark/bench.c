/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:20:21 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 15:19:47 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_float(float res)
{
	int	value;

	value = (int)(res * 10000);
	ft_putnbr_fd(value / 100, 2);
	ft_putchar_fd('.', 2);
	if (value % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(value % 100, 2);
	ft_putchar_fd('%', 2);
}

static void	print_opes(char *op, int nb)
{
	print_words(op);
	print_words("  ");
	ft_putnbr_fd(nb, 2);
	print_words("  ");
}

static void	init_names(char **names, char **names2)
{
	names[0] = "simple";
	names[1] = "medium";
	names[2] = "complex";
	names[3] = "adaptive";
	names2[0] = " / O(n^2)\n";
	names2[1] = " / O(n√n)\n";
	names2[2] = " / O(n log n)\n";
}

static void	res_bench(t_oper *operations)
{
	print_words("[bench] ");
	print_opes("sa:", operations->sa);
	print_opes("sb:", operations->sb);
	print_opes("ss:", operations->ss);
	print_opes("pa:", operations->pa);
	print_opes("pb:", operations->pb);
	write(2, "\n", 1);
	print_opes("ra:", operations->ra);
	print_opes("rb:", operations->rb);
	print_opes("rr:", operations->rr);
	print_opes("rra:", operations->rra);
	print_opes("rrb:", operations->rrb);
	print_opes("rrr:", operations->rrr);
}

void	benchmark(int argc, char **argv, t_oper *operations, float disorder)
{
	char	*names[4];
	char	*names2[3];
	char	*strategy;
	char	*complexity;
	int		i;

	init_names(names, names2);
	i = return_char(argc, argv);
	strategy = names[i];
	i = return_complexity(disorder, argc, argv);
	complexity = names2[i];
	print_words("[bench] disorder:  ");
	print_float(disorder);
	write(2, "\n", 1);
	print_words("[bench] strategy:  ");
	print_words(strategy);
	print_words(complexity);
	print_words("[bench] total_ops:  ");
	ft_putnbr_fd(operations->total, 2);
	write(2, "\n", 1);
	res_bench(operations);
	write(2, "\n", 1);
}
