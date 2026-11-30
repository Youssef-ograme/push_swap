#include "hedear.h"
void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
void	ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n > 9)
		ft_putnbr_fd(n / 10, fd);
	ft_putchar_fd((n % 10 + '0'), fd);
}

static int chersh(int argc , char **argv , char *str)
{
    int i;
    i = 1;
    while(i < argc)
    {
        if(ft_strcmp(argv[i] , str) == 0)
            return 1;
        i++;
    }
    return 0;
}
static int return_complexity( float disorder)
{
    if(disorder < 0.2)
        return 0;
    else if(disorder >= 0.2 && disorder < 0.5)
        return 1;
    else
        return 2;
}
static int  return_char(int argc , char **argv )
{
     
    if(chersh(argc , argv , "--simple") == 1)
        return 0;
    else if(chersh(argc , argv , "--complex") == 1)
        return 1;
    else if(chersh(argc , argv , "--medium") == 1)
        return 2;
    else if(chersh(argc , argv , "--adaptive") == 1) 
        return 3;
    return 3;
}
static void print_words(char *str)
{
    while(*str)
        write(2,str++,1);
}
void print_float(float res)
{
    int value;

    value = (int)(res * 10000);
    ft_putnbr_fd(value / 100, 2);
    ft_putchar_fd('.', 2);
    if (value % 100 < 10)
        ft_putchar_fd('0', 2);
    ft_putnbr_fd(value % 100, 2);
    ft_putchar_fd('%', 2);
}

void print_opes(char *op , int nb)
{
    print_words(op);
    print_words("  ");
    ft_putnbr_fd(nb,2);
    print_words("  ");

}
void  res_bench(t_oper *operations)
{
    print_words("[bench] ");
    print_opes("sa:",operations->sa);
    print_opes("sb:",operations->sb);
    print_opes("ss:",operations->ss);
    print_opes("pa:",operations->pa);
    print_opes("pb:",operations->pb);
    write(2,"\n",1);
    print_opes("ra:",operations->ra);
    print_opes("rb:",operations->rb);
    print_opes("rr:",operations->rr);
    print_opes("rra:",operations->rra);
    print_opes("rrb:",operations->rrb);
    print_opes("rrr:",operations->rrr);
}

void benchmark(int argc, char **argv , t_oper *operations , float disorder)
{
     
    char *names[4] ={"simple" , "complex" , "medium" , "adaptive"};
    char *names2[3] = {" / O(n2)\n" , " / O(n√n)\n" , " / O(n log n)\n"};
    char *strategy;
    char *complexity;
    int i;
    i = return_char(argc , argv);
    strategy = names[i];
    i = return_complexity(disorder);
    complexity = names2[i];
    print_words("[bench] disorder:  ");
    print_float(disorder);
    write(2,"\n",1);
    print_words("[bench] strategy:  ");
    print_words(strategy);
    print_words(complexity);
    print_words("[bench] total_ops:  ");
    ft_putnbr_fd(operations->total,2);
    write(2,"\n",1);
    res_bench(operations);
     write(2,"\n",1);
}