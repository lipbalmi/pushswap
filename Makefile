NAME = push_swap
FILES = push_swap.c 
TEST = test
MAIN = main.c
HEADER = push_swap.h
CC = cc
O_FILES = $(FILES:.c=.o)
O_MAIN =  $(MAIN:.c=.o)
CFLAGS = -Wall -Werror -Wextra 
LIBFTLINK = -L./libft -lft -I./libft
LIBFT = libft.a

.PHONY: all $(NAME) test clean fclean re bonus

all: $(NAME)

re: clean all

retest: clean test

test: $(HEADER) $(FILES) $(MAIN)
	cc $(CFLAGS) $(FILES) $(MAIN) $(LIBFT) -o $(TEST) -I.

$(LIBFT):
	make -C ./libft
	cp libft/libft.a $(LIBFT)

%.o: %.c 
	cc -o $(CFLAGS) -c $? -I./libft

$(NAME): $(O_FILES)
	ar rcs $(NAME) $(O_FILES)

clean:
	rm -f $(O_FILES) $(O_MAIN)

fclean:
	rm -f $(O_FILES) $(NAME) $(O_MAIN)
