#include "hedear.h"
static void push_b (t_stack **s_a , t_stack **s_b , int *x , t_oper *operations)
{
	pb(s_a , s_b);
		count_operations_and_print("pb",operations);
	(*x)++;
}

static void rotate_a (t_stack **s_a,t_oper *operations)
{
	ra(s_a);
	count_operations_and_print("ra",operations);
}

static void while_push_p2 (t_stack **s_a , t_stack **s_b , int *x,t_oper *operations)
{
	while(*x > 0)
	{
		pa(s_a , s_b);
		count_operations_and_print("pa",operations);
		(*x)--;
	}
}
static int great_index(t_stack *s_a)
{
	int max;
	t_stack *node1;

	max = s_a -> index;
	node1 =  s_a;
	while (node1)
	{
 		if(max < node1 -> index)	
			max = node1 -> index;
		node1 = node1-> next;
	}
	return max;
}
void Algo_complex (t_stack **s_a , t_stack **s_b,t_oper *operations)
{
	int call;
	int i;
	int j;
	int x;
	int size;

	geve_index(s_a);
	call = 0;
	while ((great_index(*s_a) >> call) != 0)
    	call++;
	size = count_nodes(*s_a);
	i = 0;
	while(i < call)
	{
		x = 0;
		j = 0;
		while(j < size)
		{	 
			if(((((*s_a) -> index) >> i) & 1) == 0)
				push_b(s_a , s_b , &x,operations);
			else
				rotate_a(s_a,operations);
			j++;
		}
		while_push_p2(s_a,s_b,&x,operations);
		i++;
	}
}

