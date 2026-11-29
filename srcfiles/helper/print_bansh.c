#include "hedear.h"
void count_operations_and_print (char *str , t_oper operations)
{
    ft_putstr(str);
    if (ft_strcmp(str,"pa") == 0)
        operations.pa += 1;
    else if (ft_strcmp(str,"pb") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"ra") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"rb") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"rr") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"rra") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"rrb") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"rrr") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"sa") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"sb") == 0)
        operations.pb += 1;
    else if (ft_strcmp(str,"ss") == 0)
        operations.pb += 1;
}
