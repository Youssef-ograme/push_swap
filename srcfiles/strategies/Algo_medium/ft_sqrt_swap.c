#include "hedear.h"

static int ft_sqrt(int nb)
{
    int i = 1;
    while (i  * i <= nb)
        i++;
    return i;
}

static void total_numbers(t_stack *head , int *total)
{
    *total = 0;
    while (head)
    {
        (*total)++;
        head = head -> next;
    }
}
int som_of_sqrt(t_stack *head , int *total)
{
    total_numbers(head ,total);
    return ft_sqrt(*total);
}
