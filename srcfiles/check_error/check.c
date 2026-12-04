/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:42:48 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/04 16:11:07 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hedear.h"

static int	is_flag(char *arg)
{
	return (ft_strcmp(arg, "--bench") == 0 || ft_strcmp(arg, "--adaptive") == 0
		|| ft_strcmp(arg, "--simple") == 0 || ft_strcmp(arg, "--medium") == 0
		|| ft_strcmp(arg, "--complex") == 0);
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
		if (!string)
			return (-1);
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
