#include "hedear.h"
int count_words(char *str)
{
    int i;
    int count;
    i = 0;
    count = 0;
    while(str[i])
    {
        while(str[i] && (str[i] == 32 || (str[i] >= 9 && str[i] <= 13)))
            i++;
        if(str[i])
            count++;
        while(str[i] && (!(str[i] == 32 || (str[i] >= 9 && str[i] <= 13))))
            i++;
    }
    return count;

}