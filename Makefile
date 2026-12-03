CC = gcc
CFLAGS = -Wall -Wextra -Werror
RM = rm -rf
SRCF = srcfiles
SRCB = bonus

SRCESB = $(SRCB)/create_nodes_b/ft_lstadd_back_bonus.c \
		$(SRCB)/create_nodes_b/ft_lstnew_bonus.c \
		$(SRCB)/create_nodes_b/ft_lstlast_bonus.c \
		$(SRCB)/create_nodes_b/return_nodes_bonus.c \
		$(SRCB)/create_nodes_b/ft_lstclear_bonus.c \
		$(SRCB)/create_nodes_b/ft_split_bonus.c \
		$(SRCB)/create_nodes_b/ft_atoi_bonus.c \
		$(SRCB)/create_nodes_b/ft_strcmp_bonus.c \
		$(SRCB)/create_nodes_b/count_words_bonus.c \
		$(SRCB)/operation_b/pa_bonus.c \
		$(SRCB)/operation_b/pb_bonus.c \
		$(SRCB)/operation_b/ra_bonus.c \
		$(SRCB)/operation_b/rb_bonus.c \
		$(SRCB)/operation_b/rra_bonus.c \
		$(SRCB)/operation_b/rrb_bonus.c \
		$(SRCB)/operation_b/rr_bonus.c \
		$(SRCB)/operation_b/rrr_bonus.c \
		$(SRCB)/operation_b/sa_bonus.c \
		$(SRCB)/operation_b/sb_bonus.c \
		$(SRCB)/operation_b/ss_bonus.c \
		$(SRCB)/helper/is_sorted_bonus.c \
		$(SRCB)/read_op_bonus.c
		

SRCES = $(SRCF)/check_error/check.c \
		$(SRCF)/check_error/check_dup.c \
		$(SRCF)/check_error/ft_atoi.c \
		$(SRCF)/check_error/is_integer.c \
		$(SRCF)/Operations/pa.c \
		$(SRCF)/Operations/pb.c \
		$(SRCF)/Operations/ra.c \
		$(SRCF)/Operations/rb.c \
		$(SRCF)/Operations/rra.c \
		$(SRCF)/Operations/rrb.c \
		$(SRCF)/Operations/rr.c \
		$(SRCF)/Operations/rrr.c \
		$(SRCF)/Operations/sa.c \
		$(SRCF)/Operations/sb.c \
		$(SRCF)/Operations/ss.c \
		$(SRCF)/helper/return_min.c \
		$(SRCF)/helper/index_min.c \
		$(SRCF)/helper/count_nodes.c \
		$(SRCF)/helper/count_words.c \
		$(SRCF)/helper/sort_three.c \
		$(SRCF)/helper/give_indexs.c \
		$(SRCF)/helper/compute_disorder.c \
		$(SRCF)/helper/sort_two.c \
		$(SRCF)/helper/is_sorted.c \
		$(SRCF)/helper/ft_putstr.c \
		$(SRCF)/helper/check_flages.c \
		$(SRCF)/helper/ft_strcmp.c \
		$(SRCF)/helper/print_bansh.c \
		$(SRCF)/helper/ft_putchar_fd.c \
		$(SRCF)/helper/ft_putnbr_fd.c \
		$(SRCF)/strategies/Algo_simple/simple.c \
		$(SRCF)/strategies/Algo_medium/from_a_to_b.c \
		$(SRCF)/strategies/Algo_medium/medium.c\
		$(SRCF)/strategies/Algo_medium/ft_sqrt_swap.c \
		$(SRCF)/strategies/Algo_complex/helper_complex.c \
		$(SRCF)/strategies/Algo_complex/complex.c \
		$(SRCF)/create_nodes/ft_lstadd_back.c \
		$(SRCF)/create_nodes/ft_lstnew.c \
		$(SRCF)/create_nodes/ft_lstlast.c \
		$(SRCF)/create_nodes/return_nodes.c \
		$(SRCF)/create_nodes/ft_lstclear.c \
		$(SRCF)/create_nodes/ft_split.c \
		$(SRCF)/benchmark/bench.c \
		$(SRCF)/benchmark/help_bench.c \
		$(SRCF)/push_swap.c

ifdef PART_BONUS
	NAME = checker
	INC = $(SRCB)/includes_b
	OBJECTS = $(SRCESB:.c=.o)
	LIB = -I $(INC)

else 
	NAME = push_swap
	INC = $(SRCF)/includes
	OBJECTS = $(SRCES:.c=.o)
	LIB = -I $(INC)
endif

all: $(NAME)

bonus:
	@$(MAKE) PART_BONUS=1

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $(NAME)

%.o:%.c $(INC)
	$(CC) $(CFLAGS) $(LIB) -c $< -o $@

clean:
	$(RM) $(SRCF)/*.o $(SRCF)/*/*.o $(SRCF)/*/*/*.o
	$(RM) $(SRCB)/*.o $(SRCB)/*/*.o $(SRCB)/*/*/*.o

fclean: clean
	$(RM) push_swap checker

re: fclean all bonus

.PHONY: all clean fclean re bonus
