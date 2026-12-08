/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:17:26 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/07 16:27:24 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				nb;
	int				index;
	struct s_stack	*next;
}					t_stack;

typedef struct s_oper
{
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				sa;
	int				sb;
	int				ss;
	int				total;
}					t_oper;
// check_errors
int					has_dup(t_stack *a);
int					check(int nb, char **str);
long				ft_atoi(char *str);
int					is_intger(char *str);

// creat_nodes
t_stack				*ft_lstnew(int n);
t_stack				*ft_lstlast(t_stack *lst);
void				ft_lstclear(t_stack **lst);
void				ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack				*return_nodes(int argc, char **argv);
char				**ft_split(char *s);

// helper
void				geve_index(t_stack **s_a);
float				compute_disorder(t_stack *node);
int					count_nodes(t_stack *head);
void				ft_putstr(char *str);
int					index_min(t_stack *head);
int					is_sorted(t_stack *head);
t_stack				*return_min(t_stack *head);
void				sort_three(t_stack **head, t_oper *operations);
void				sort_two(t_stack **head, t_oper *operations);
void				count_operations_and_print(char *str, t_oper *operations);
void				check_arguments(t_stack **stack_a, int argc, char **argv,
						t_oper *operations);
int					ft_strcmp(const char *s1, const char *s2);
int					count_words(char *str);
void				ft_putchar_fd(char c, int fd);
void				ft_putnbr_fd(int n, int fd);
int					chersh(int argc, char **argv, char *str);
void				free_split(char **string, int count);

// operations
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

// strategies

// algo_complex
void				algo_complex(t_stack **s_a, t_stack **s_b,
						t_oper *operations);
int					return_call(t_stack *s_a);
int					great_index(t_stack *s_a);
int					is_sorted_index(t_stack *head);

// algo_medium
void				algo_medium(t_stack **s_a, t_stack **s_b,
						t_oper *operations);
void				res_from_stack_b(t_stack **list, t_stack **stack_b,
						int *total, t_oper *operations);
int					som_of_sqrt(t_stack *head, int *total);

// algo_simple
void				algo_simple(t_stack **s_a, t_stack **s_b,
						t_oper *operations);

// bench
void				benchmark(int argc, char **argv, t_oper *operations,
						float disorder);
int					return_complexity(float disorder, int argc, char **argv);
void				print_words(char *str);
int					return_char(int argc, char **argv);

// main
int					main(int argc, char **argv);

#endif
