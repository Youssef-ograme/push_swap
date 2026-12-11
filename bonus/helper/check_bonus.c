/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:42:48 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/09 14:20:15 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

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

static int	is_flag(char *arg)
{
	return (ft_strcmp(arg, "--bench") == 0 || ft_strcmp(arg, "--adaptive") == 0
		|| ft_strcmp(arg, "--simple") == 0 || ft_strcmp(arg, "--medium") == 0
		|| ft_strcmp(arg, "--complex") == 0);
}

static int	error_and_free(char **string, int size)
{
	if (!string)
		return (-1);
	if (!string[0])
	{
		free_split(string, size);
		return (-1);
	}
	return (0);
}

int	check(int argc, char **argv)
{
	char	**string;
	int		i;
	int		j;

	if (argc == 1)
		return (0);
	i = 0;
	while (++i < argc)
	{
		string = ft_split(argv[i]);
		if (!string || !string[0])
			return (error_and_free(string, count_words(argv[i])));
		j = -1;
		while (++j < count_words(argv[i]))
		{
			if (!is_flag(string[j]) && is_intger(string[j]) == -1)
			{
				free_split(string, count_words(argv[i]));
				return (-1);
			}
		}
		free_split(string, count_words(argv[i]));
	}
	return (1);
}
