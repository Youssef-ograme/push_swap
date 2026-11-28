#include "hedear.h"

void geve_index(t_stack **s_a)
{
	int index;
	t_stack *node1;
	t_stack *node2;
	node1 = (*s_a);
	while(node1)
	{
		index = 0;
		node2 = (*s_a);
		while(node2)
		{
			if(node1 -> nb > node2 -> nb)
				index++;
			node2 = node2 -> next;
		}
		node1 -> index = index;
		node1 = node1 -> next;
	}
}
 
int great_index(t_stack *s_a)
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
int decimal_to_b(int nb)
{
	int res;
	res = 0;
	while(nb > 0)
	{
		res = res  * 10 + (nb % 2);
		nb = nb / 2;
	}
	return res;
}
int call_f(int res)
{
	int call;
	call = 0;
	while(res > 9)
	{
		call++;
		res /=10;
	}
	return call + 1;
}