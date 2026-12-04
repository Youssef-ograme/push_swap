/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:55:27 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/04 16:55:33 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				nb;
	int				index;
	struct s_stack	*next;
}					t_stack;

void				pa(t_stack **s_a, t_stack **s_b);
void				pb(t_stack **s_a, t_stack **s_b);
void				ra(t_stack **s_a);
void				rb(t_stack **s_a);
void				rr(t_stack **s_a, t_stack **s_b);
void				rra(t_stack **s_a);
void				rrb(t_stack **s_a);
void				rrr(t_stack **s_a, t_stack **s_b);
void				sa(t_stack **s_a);
void				sb(t_stack **s_a);
void				ss(t_stack **s_a, t_stack **s_b);

/* create_nodes */
t_stack				*ft_lstnew(int n);
t_stack				*ft_lstlast(t_stack *lst);
void				ft_lstclear(t_stack **lst);
void				ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack				*return_nodes(int argc, char **argv);
char				**ft_split(char *s);
long				ft_atoi(char *str);
int					count_words(char *str);
int					ft_strcmp(const char *s1, const char *s2);

// helper
int					is_sorted(t_stack *list);

int					has_dup(t_stack *a);
int					check(int argc, char **argv);
int					is_intger(char *str);

#endif