#include "hedear.h"
float compute_disorder (t_stack *S_a)
{
    float mistakes;
    float total_pairs;
    t_stack *temp1;
    t_stack *temp2;

    temp1 = S_a;
    temp2 = S_a;
    mistakes = 0;
    total_pairs  = 0;
    while (temp1)
    {
        temp2 = temp1->next;
        while (temp2)
        {
            total_pairs++;
            if (temp1->nb > temp2->nb)
                mistakes++;
            temp2 = temp2->next;
        }
        temp1 = temp1->next;
    }
    if (total_pairs == 0)
        return 0;
    return (mistakes / total_pairs);
}