#ifndef HEDEAR_H
#define HEDEAR_H
 
#include <unistd.h>
#include <stdlib.h>

typedef struct s_stack
{
	int				nb;
	int				index;
	struct s_stack *next;
}   t_stack;

typedef struct s_oper
{
	int pa;
	int pb;
	int ra;
	int rb;
	int rr;
	int rra;
	int rrb;
	int rrr;
	int sa;
	int sb;
	int ss;
	int total;
} t_oper;
// check_errors
int check_dup(int nb , char **str);
int check(int nb , char **str);
long ft_atoi(char *str);
int is_intger(char *str);


// creat_nodes
t_stack	*ft_lstnew(int n);
t_stack	*ft_lstlast(t_stack *lst);
void	ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack *return_nodes(int argc , char **argv );


// helper
void geve_index(t_stack **s_a);
float compute_disorder(t_stack *node);
int count_nodes(t_stack *head);
void ft_putstr(char *str);
int index_min(t_stack *head);
int is_sorted(t_stack *head);
t_stack *return_min(t_stack *head);
void sort_three(t_stack **head, t_oper *operations);
void  sort_two(t_stack **head , t_oper *operations);
void count_operations_and_print (char *str , t_oper *operations);
void    check_arguments(t_stack **stack_a ,t_stack **stack_b , int argc , char **argv , t_oper *operations);
int	ft_strcmp(const char *s1, const char *s2);

//operations
void pa(t_stack **s_a , t_stack **s_b);
void pb(t_stack **s_a , t_stack **s_b);
void ra(t_stack **s_a);
void rb(t_stack **s_a);
void rr(t_stack **s_a , t_stack **s_b);
void rra(t_stack **s_a);
void rrb(t_stack **s_a);
void rrr(t_stack **s_a , t_stack **s_b);
void sa(t_stack **s_a);
void sb(t_stack **s_a);
void ss(t_stack **s_a , t_stack **s_b);

//strategies

	// algo_complex
void Algo_complex (t_stack **s_a , t_stack **s_b,t_oper *operations);
int great_index(t_stack *s_a);
int decimal_to_b(int nb);
int call_f(int res);

	// algo_medium
void Algo_medium(t_stack **s_a , t_stack **s_b, t_oper *operations);
void	res_from_stack_B(t_stack **list, t_stack **stack_b ,int *total, t_oper *operations);
int     som_of_sqrt(t_stack*head , int *total);

	// algo_simple
void Algo_simple (t_stack **s_a , t_stack **s_b, t_oper *operations);

   //bench
void benchmark(int argc, char **argv , t_oper *operations , float disorder);

// main
int main(int argc , char **argv);
#endif