/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   return_nodes.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:52:32 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/03 18:18:15 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hedear.h"

static int	is_flag(char *arg)
{
	if (ft_strcmp(arg, "--bench") == 0 || ft_strcmp(arg, "--adaptive") == 0
		|| ft_strcmp(arg, "--simple") == 0 || ft_strcmp(arg, "--medium") == 0
		|| ft_strcmp(arg, "--complex") == 0)
		return (1);
	return (0);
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

static void	add_list_in_back(t_stack **res, char **string, int count)
{
	int	j;

	j = 0;
	while (j < count)
	{
		if (!is_flag(string[j]))
		{
			ft_lstadd_back(res, ft_lstnew(ft_atoi(string[j])));
		}
		j++;
	}
	free_split(string, count);
}

t_stack	*return_nodes(int argc, char **argv)
{
	t_stack	*res;
	int		count;
	int		i;
	char	**string;

	res = NULL;
	i = 1;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
		{
			count = count_words(argv[i]);
			string = ft_split(argv[i]);
			if (!string)
			{
				ft_lstclear(&res);
				return (NULL);
			}
			add_list_in_back(&res, string, count);
		}
		i++;
	}
	return (res);
}
