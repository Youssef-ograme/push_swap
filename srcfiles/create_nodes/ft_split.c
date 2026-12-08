/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:52:26 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 13:49:25 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*fill(char *s, int start, int end, int len)
{
	char	*res;
	int		i;

	res = malloc(len + 1);
	if (res == NULL)
		return (NULL);
	i = 0;
	while (start <= end)
	{
		res[i] = s[start];
		i++;
		start++;
	}
	res[i] = '\0';
	return (res);
}

static void	free_all(char **str, int j)
{
	while (j >= 0)
	{
		free(str[j]);
		j--;
	}
	free(str);
}

static char	**return_strs(char **str, char *s)
{
	int	j;
	int	i;
	int	start;

	j = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && (s[i] == 32 || (s[i] >= 9 && s[i] <= 13)))
			i++;
		if (s[i] == '\0')
			break ;
		start = i;
		while (s[i] && (!(s[i] == 32 || (s[i] >= 9 && s[i] <= 13))))
			i++;
		str[j] = fill(s, start, i - 1, i - start);
		if (!str[j])
		{
			free_all(str, j);
			return (NULL);
		}
		j++;
	}
	str[j] = NULL;
	return (str);
}

char	**ft_split(char *s)
{
	char	**res;

	if (!s)
		return (NULL);
	res = malloc(sizeof(char *) * (count_words(s) + 1));
	if (!res)
		return (NULL);
	return (return_strs(res, s));
}
