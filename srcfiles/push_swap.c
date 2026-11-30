#include <stdio.h>
#include "hedear.h"
 #include <stdio.h>
#include <stdlib.h>
  
 
int main(int argc , char **argv)
{
    t_oper operations;
    operations = (t_oper){0};
    t_stack *s_a;
    t_stack *s_b;
    s_b = NULL;
    s_a = return_nodes(argc , argv);
    if(argc == 1)
        return 0;
    if(check(argc , argv) == -1 || check_dup(argc , argv) == -1)
    {
        write(2,"Error\n",6);
        return 0;
    }
    check_arguments(&s_a , &s_b , argc , argv , &operations);
    // while(s_a)
    // {
    //     printf("%d ",s_a -> nb);
    //     s_a = s_a -> next;
    // }
    return 0;
}

 