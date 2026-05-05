NAME = push_swap
FILES = push_swap.c 
HEADER = push_swap.h
CC = cc
CFLAGS = -Wall -Werror -Wextra -I./libft 

O_FILES = $(FILES:.c=.o)

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a
LIBFTLINK = -L$(LIBFT_DIR) -lft

.PHONY: all test clean fclean re bonus

all: $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(O_FILES) $(LIBFT)
	$(CC) $(CFLAGS) $(O_FILES) $(LIBFTLINK) -o $(NAME)

clean:
	rm -f $(O_FILES) 
	make clean -C $(LIBFT_DIR)

fclean: clean
	rm -f $(NAME)
	make fclean -C $(LIBFT_DIR)

re: fclean all
