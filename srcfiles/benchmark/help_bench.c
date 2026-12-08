/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   help_bench.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:20:09 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 15:16:30 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	return_char(int argc, char **argv)
{
	if (chersh(argc, argv, "--simple") == 1)
		return (0);
	else if (chersh(argc, argv, "--medium") == 1)
		return (1);
	else if (chersh(argc, argv, "--complex") == 1)
		return (2);
	else if (chersh(argc, argv, "--adaptive") == 1)
		return (3);
	return (3);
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
