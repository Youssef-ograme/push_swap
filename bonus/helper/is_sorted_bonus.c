#include <checker.h>
int is_sorted(t_stack *list)
{
    t_stack *temp;

    while (list)
    {
        temp = list;
        while (temp)
        {
            if (list->nb > temp -> nb)
                return 1;
            temp = temp -> next;        
        }
        list = list -> next;
    }
    return 0;
}