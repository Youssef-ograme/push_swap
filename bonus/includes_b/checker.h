#ifndef CHECKER_H
# define CHECKER_H
#include <stdlib.h>
#include <unistd.h>
#include <stddef.h>
typedef struct s_stack
{
    int nb;
    int index;
    struct s_stack *next;
} t_stack;

void pa(t_stack **s_a, t_stack **s_b);
void pb(t_stack **s_a, t_stack **s_b);
void ra(t_stack **s_a);
void rb(t_stack **s_a);
void rr(t_stack **s_a, t_stack **s_b);
void rra(t_stack **s_a);
void rrb(t_stack **s_a);
void rrr(t_stack **s_a, t_stack **s_b);
void sa(t_stack **s_a);
void sb(t_stack **s_a);
void ss(t_stack **s_a, t_stack **s_b);

/* create_nodes */
t_stack *ft_lstnew(int n);
t_stack *ft_lstlast(t_stack *lst);
void ft_lstclear(t_stack **lst);
void ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack *return_nodes(int argc, char **argv);
char **ft_split(char *s);
long	ft_atoi(char *str);
int	count_words(char *str);
int	ft_strcmp(const char *s1, const char *s2);

//helper
int is_sorted(t_stack *list);
<<<<<<< HEAD
int	has_dup(t_stack *a);
int	check(int argc, char **argv);
int	is_intger(char *str);
=======
>>>>>>> 79053a4b7e8d6b8ea433a10e6ffc1f7dcd0ab3ca
#endif