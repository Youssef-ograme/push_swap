/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_split.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:58:31 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/09 15:11:39 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **string, int count)
{
	int	i;

	if (!string)
		return ;
	i = 0;
	while (i < count)
	{
		free(string[i]);
		i++;
	}
	free(string);
}
