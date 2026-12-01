#include "hedear.h"
int has_dup(t_stack *a)
{
    t_stack *b;

    while (a)
    {
        b = a->next;
        while (b)
        {
            if (a->nb == b->nb)
                return (1);
            b = b->next;
        }
        a = a->next;
    }
    return (0);
}