#include "hedear.h"

static t_stack *creat_index (int rank , int nb)
{
    t_stack *new = malloc (sizeof (t_stack));
    if (!new)
        return NULL;
    new -> index = rank;
    new -> nb =  nb;
    new -> next = NULL;
    return new;
}

static void	ft_indexadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*current;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	current = *lst;
	while (current->next)
		current = current->next;
	current->next = new;
}

t_stack *add_rank (t_stack *list)
{
    int rank;
    t_stack *head1 = list;
    t_stack *head2;
    t_stack *new;
    t_stack *new_nodes = NULL;
    while (head1)
    {
        head2 = list;
        rank = 0;
        while (head2)
        {
            if (head1->nb > head2 -> nb)
                rank++;
            head2 = head2 -> next;
        }
        new = creat_index(rank , head1->nb);
        if (!new)
            return (NULL);
        ft_indexadd_back(&new_nodes,new);
        head1 = head1 -> next;
    }
    return new_nodes;
}