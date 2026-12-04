/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   help_bench.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:20:09 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/03 10:59:42 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hedear.h"

int	return_char(int argc, char **argv)
{
	if (chersh_b(argc, argv, "--simple") == 1)
		return (0);
	else if (chersh_b(argc, argv, "--complex") == 1)
		return (1);
	else if (chersh_b(argc, argv, "--medium") == 1)
		return (2);
	else if (chersh_b(argc, argv, "--adaptive") == 1)
		return (3);
	return (3);
}

int	chersh_b(int argc, char **argv, char *str)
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

void	print_words(char *str)
{
	while (*str)
		write(2, str++, 1);
}

int	return_complexity(float disorder, int argc, char **argv)
{
	int	index;

	index = return_char(argc, argv);
	if (index != 3)
		return (index);
	else
	{
		if (disorder < 0.2)
			return (0);
		else if (disorder >= 0.2 && disorder < 0.5)
			return (1);
		else
			return (2);
	}
}
