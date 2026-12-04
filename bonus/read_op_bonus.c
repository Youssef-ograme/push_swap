/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_op_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:56:59 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/04 17:37:41 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	print_error(void)
{
	write(2, "Error\n", 6);
	exit(-1);
}

static void	check_op(char *op, t_stack **stack_a, t_stack **stack_b)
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

void	read_operations(int ac, char **av, t_stack **stack_a, t_stack **stack_b)
{
	char	c;
	char	res[4];
	int		count;

	*stack_a = return_nodes(ac, av);
	count = 0;
	while (read(0, &c, 1) > 0)
	{
		if (c == '\n')
		{
			res[count] = '\0';
			check_op(res, stack_a, stack_b);
			count = 0;
		}
		else
			res[count++] = c;
	}
}

int	main(int ac, char *av[])
{
	t_stack		*stack_a;
	t_stack		*stack_b;
	int			res;

	stack_a = NULL;
	stack_b = NULL;
	if(ac == 1)
		return 0;
	if (check(ac, av) == -1)
	{
		write(2, "Error\n", 6);
		return (-1);
	}
	stack_a = return_nodes(ac, av);
	if (has_dup(stack_a))
		print_error();
	read_operations(ac, av, &stack_a, &stack_b);
	res = is_sorted(stack_a);
	if (res == 1)
		write(2, "KO", 2);
	else
		write(2, "OK", 2);
	return 0;
}
