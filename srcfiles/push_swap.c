#include "hedear.h"
#include <stdio.h>
#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	t_oper	operations;
	t_stack	*s_a;
	t_stack	*s_b;

	if (argc == 1)
		return (0);
	if (check(argc, argv) == -1)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	operations = (t_oper){0};
	s_b = NULL;
	s_a = return_nodes(argc, argv);
	if (!s_a || has_dup(s_a))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	check_arguments(&s_a, &s_b, argc, argv, &operations);
	return (0);
}
