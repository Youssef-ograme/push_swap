#include "checker.h"
#include <unistd.h>
#include <stdio.h>
static void print_error ()
{
    write(2, "Error\n", 6);
    exit(1);
}
static void check_op(char *op, t_stack **stack_a, t_stack **stack_b)
{
    if (ft_strcmp(op, "pa") == 0)
        pa(stack_a, stack_b);
    else if (ft_strcmp(op, "pb") == 0)
        pb(stack_a, stack_b);
    else if (ft_strcmp(op, "ra") == 0)
        ra(stack_a);
    else if (ft_strcmp(op, "rb") == 0)
        rb(stack_b);
    else if (ft_strcmp(op, "rr") == 0)
        rr(stack_a, stack_b);
    else if (ft_strcmp(op, "rra") == 0)
        rra(stack_a);
    else if (ft_strcmp(op, "rrb") == 0)
        rrb(stack_b);
    else if (ft_strcmp(op, "rrr") == 0)
        rrr(stack_a, stack_b);
    else if (ft_strcmp(op, "sa") == 0)
        sa(stack_a);
    else if (ft_strcmp(op, "sb") == 0)
        sb(stack_b);
    else if (ft_strcmp(op, "ss") == 0)
        ss(stack_a, stack_b);
    else 
        print_error();
}

<<<<<<< HEAD
void read_operations (t_stack **stack_a , t_stack **stack_b)
=======
void read_operations (int ac , char **av , t_stack **stack_a , t_stack **stack_b)
>>>>>>> 79053a4b7e8d6b8ea433a10e6ffc1f7dcd0ab3ca
{
    char c;
    char res[4];
    int count;

<<<<<<< HEAD
=======
    *stack_a = return_nodes(ac , av);
>>>>>>> 79053a4b7e8d6b8ea433a10e6ffc1f7dcd0ab3ca
    count = 0;
    while (read(0,&c,1) > 0)
    {
        if (c == '\n')
        {
            res[count] = '\0';
            check_op(res,stack_a,stack_b);
            count = 0;
        }
        else 
            res[count++] = c;       
    }
}

int main(int ac , char *av[])
{
    t_stack *stack_a;
    t_stack *stack_b;
    int res;

    stack_a = NULL;
    stack_b = NULL;
<<<<<<< HEAD
    if (check(ac, av) == -1)
	{
		write(2, "Error\n", 6);
		return (1);
	}
    stack_a = return_nodes(ac , av);
     if (has_dup(stack_a))
        print_error();
    read_operations(&stack_a,&stack_b);
=======
    read_operations(ac, av,&stack_a,&stack_b);
>>>>>>> 79053a4b7e8d6b8ea433a10e6ffc1f7dcd0ab3ca
    res = is_sorted(stack_a);
    if (res == 1)
        write(2,"KO",2);
    else 
        write(2,"OK",2);
}