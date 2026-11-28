#include <stdio.h>
#include "hedear.h"
static void push_b (t_stack **s_a , t_stack **s_b , int *x)
{
	pb(s_a , s_b);
	ft_putstr("pb\n");
	(*x)++;
}

static void rotate_a (t_stack **s_a)
{
	ra(s_a);
	ft_putstr("ra\n");
}

static void while_push_p2 (t_stack **s_a , t_stack **s_b , int *x)
{
	while(*x > 0)
	{
		pa(s_a , s_b);
		ft_putstr("pa\n");
		(*x)--;
	}
}
static void base_radix (t_stack **s_a , t_stack **s_b)
{
	int call;
	int i;
	int j;
	int x;
	int size;

	geve_index(s_a);
	call = call_f(decimal_to_b((great_index((*s_a)))));
	size = count_nodes(*s_a);
	i = 0;
	while(i < call)
	{
		x = 0;
		j = 0;
		while(j < size)
		{	 
			if(((((*s_a) -> index) >> i) & 1) == 0)
				push_b(s_a , s_b , &x);
			else
				rotate_a(s_a);
			j++;
		}
		while_push_p2(s_a,s_b,&x);
		i++;
	}
}

void radix_sort(t_stack **s_a)
{
	t_stack **s_b;
    s_b = NULL;
    if (!s_a || !*s_a)
        return ;
	base_radix(s_a, s_b);
}
