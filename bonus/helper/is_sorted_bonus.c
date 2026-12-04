<<<<<<< HEAD
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:21:54 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/03 16:21:57 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

=======
#include <checker.h>
>>>>>>> 79053a4b7e8d6b8ea433a10e6ffc1f7dcd0ab3ca
int is_sorted(t_stack *list)
{
    t_stack *temp;

    while (list)
    {
        temp = list;
        while (temp)
        {
            if (list->nb > temp -> nb)
                return 1;
            temp = temp -> next;        
        }
        list = list -> next;
    }
    return 0;
}