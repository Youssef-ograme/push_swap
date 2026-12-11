/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chersh.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:45:09 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/09 14:06:23 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_error(char **string)
{
	if (!string)
	{
		write(2, "Error\n", 6);
		exit(-1);
	}
}

int	chersh(int argc, char **argv, char *str)
{
	char	**string;
	int		i;
	int		count;
	int		j;

	i = 1;
	while (i < argc)
	{
		count = count_words(argv[i]);
		string = ft_split(argv[i]);
		print_error(string);
		j = 0;
		while (j < count)
		{
			if (ft_strcmp(string[j], str) == 0)
			{
				free_split(string, count);
				return (1);
			}
			j++;
		}
		free_split(string, count);
		i++;
	}
	return (0);
}
