/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   return_nodes_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:52:32 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/09 15:21:05 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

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

static int	add_list_in_back(t_stack **res, char **string, int count)
{
	t_stack	*node;
	int		j;

	j = 0;
	while (j < count)
	{
		if (!is_flag(string[j]))
		{
			node = ft_lstnew(ft_atoi(string[j]));
			if (!node)
				return (0);
			ft_lstadd_back(res, node);
		}
		j++;
	}
	free_split(string, count);
	return (1);
}

static int	add_arg_to_list(t_stack **res, char *arg)
{
	char	**string;
	int		count;

	count = count_words(arg);
	string = ft_split(arg);
	if (!string)
		return (0);
	if (!add_list_in_back(res, string, count))
	{
		free_split(string, count);
		return (0);
	}
	return (1);
}

t_stack	*return_nodes(int argc, char **argv)
{
	t_stack	*res;
	int		i;

	res = NULL;
	i = 1;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
		{
			if (!add_arg_to_list(&res, argv[i]))
			{
				ft_lstclear(&res);
				return (NULL);
			}
		}
		i++;
	}
	return (res);
}
