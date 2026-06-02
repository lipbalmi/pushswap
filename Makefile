NAME = push_swap
FILES = push_swap.c utils.c op_swap.c op_push.c op_rotate.c normalize.c sort.c sort_small.c
HEADER = push_swap.h
CC = cc
CFLAGS = -Wall -Werror -Wextra -I./libft

O_FILES = $(FILES:.c=.o)

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a
LIBFTLINK = -L$(LIBFT_DIR) -lft

# test binary — compiled without push_swap.c so there is no duplicate main
T_FILES = test.c utils.c op_swap.c op_push.c op_rotate.c normalize.c sort.c sort_small.c
T_NAME  = test_ps
T_O     = $(T_FILES:.c=.o)

.PHONY: all test clean fclean re bonus

all: $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(O_FILES) $(LIBFT)
	$(CC) $(CFLAGS) $(O_FILES) $(LIBFTLINK) -o $(NAME)

test: $(LIBFT) $(T_O)
	$(CC) $(CFLAGS) $(T_O) $(LIBFTLINK) -o $(T_NAME)
	valgrind --leak-check=full --show-leak-kinds=all \
		--track-origins=yes --error-exitcode=1 ./$(T_NAME)

clean:
	rm -f $(O_FILES) $(T_O)
	make clean -C $(LIBFT_DIR)

fclean: clean
	rm -f $(NAME) $(T_NAME)
	make fclean -C $(LIBFT_DIR)

re: fclean all
