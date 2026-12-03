#include "checker.h"
static t_stack	*last_node(t_stack *s_a)
{
	if (!s_a)
		return (NULL);
	while (s_a->next != NULL)
		s_a = s_a->next;
	return (s_a);
}
static t_stack	*llast_node(t_stack *s_a)
{
    t_stack *last;
    last = last_node(s_a);
	if (!s_a)
		return (NULL);
	while (s_a->next != last)
		s_a = s_a->next;
	return (s_a);
}
void rra(t_stack **s_a)
{
    if(!s_a || !(*s_a) || !(*s_a)->next)
        return ;
    t_stack *last1;
    t_stack *last2;
    last1 = last_node(*s_a);
    last2 = llast_node(*s_a);
    last1 -> next = (*s_a);
    (*s_a) = last1;
    last2 -> next = NULL;
     
}