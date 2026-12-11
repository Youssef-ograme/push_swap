/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_op_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdait-o <abdait-o@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:56:59 by abdait-o          #+#    #+#             */
/*   Updated: 2026/12/09 16:44:24 by abdait-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	print_error(t_stack **stack_a, t_stack **stack_b)
{
	ft_lstclear(stack_a);
	ft_lstclear(stack_b);
	write(2, "Error\n", 6);
	exit(1);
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
		print_error(stack_a, stack_b);
}

static void	read_operations(t_stack **stack_a, t_stack **stack_b)
{
	char	c;
	char	res[4];
	int		count;

	count = 0;
	while (read(0, &c, 1) > 0)
	{
		if (count >= 4)
		{
			while (read(0, &c, 1) > 0 && c != '\n')
			{
			}
			print_error(stack_a, stack_b);
		}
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
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (ac == 1)
		return (0);
	if (check(ac, av) == -1)
		print_error(&stack_a, &stack_b);
	stack_a = return_nodes(ac, av);
	if (!stack_a || has_dup(stack_a))
		print_error(&stack_a, &stack_b);
	read_operations(&stack_a, &stack_b);
	if (is_sorted(stack_a) == 0 && !stack_b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	ft_lstclear(&stack_a);
	ft_lstclear(&stack_b);
	return (0);
}
