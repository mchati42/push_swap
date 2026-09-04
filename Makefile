NAME = push_swap
BONUS_NAME = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror

COMMON = parse_input.c ft_split.c ft_atoi.c is_number.c is_duplicate.c \
         free_and_error.c add_list_back.c stack_size.c is_sorted.c \
         push.c rotate_ops.c revers_rotate.c swap.c set_index.c fill_stack.c

MANDATORY = main.c start_butterfly.c butterfly_a_to_b.c sort_three.c \
            sort_five.c get_max_index.c get_min_index.c

BONUS = checker.c get_next_line.c get_next_line_utils.c

OBJ_COMMON = $(COMMON:.c=.o)
OBJ_MANDATORY = $(MANDATORY:.c=.o)
OBJ_BONUS = $(BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ_COMMON) $(OBJ_MANDATORY)
	$(CC) $(CFLAGS) $(OBJ_COMMON) $(OBJ_MANDATORY) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(OBJ_COMMON) $(OBJ_BONUS)
	$(CC) $(CFLAGS) $(OBJ_COMMON) $(OBJ_BONUS) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ_COMMON) $(OBJ_MANDATORY) $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re