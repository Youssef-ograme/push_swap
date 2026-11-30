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