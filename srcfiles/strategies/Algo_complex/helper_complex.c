#include "hedear.h"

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