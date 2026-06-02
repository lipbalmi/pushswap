NAME = libft.a
FILES = ft_isalpha.c \
	ft_isalnum.c \
	ft_isdigit.c \
	ft_isascii.c \
	ft_isprint.c \
	ft_toupper.c \
	ft_tolower.c \
	ft_memset.c \
	ft_bzero.c \
	ft_memcmp.c \
	ft_memmove.c \
	ft_memcpy.c \
	ft_strlen.c \
	ft_strncmp.c \
	ft_memchr.c \
	ft_strchr.c \
	ft_strrchr.c \
	ft_strlcpy.c \
	ft_strlcat.c \
	ft_atoi.c \
	ft_atol.c \
	ft_strnstr.c \
	ft_strdup.c \
	ft_calloc.c \
	ft_substr.c \
	ft_strjoin.c \
	ft_strtrim.c \
	ft_split.c \
	ft_itoa.c \
	ft_strmapi.c \
	ft_striteri.c \
	ft_putchar_fd.c \
	ft_putchar_fd_ret.c \
	ft_putstr_fd.c \
	ft_putstr_fd_ret.c \
	ft_putendl_fd.c \
	ft_putnbr_fd.c \
	ft_intlen_hex.c \
	ft_intlen_dec.c \
	ft_puthex_upper.c \
	ft_puthex_lower.c \
	ft_putaddress.c \
	ft_addresslen.c \
	ft_putnbr_base_fd_ret.c \
	ft_uputnbr_base_fd_ret.c \
	ft_intlen_base.c \
	ft_longlen_base.c \
	ft_putaddress_base_fd_ret.c \
	ft_addresslen_base.c \
	ft_dlstnew.c \
	ft_dlstadd_front.c \
	ft_dlstsize.c \
	ft_dlstlast.c \
	ft_dlstadd_back.c \
	ft_dlstdelone.c \
	ft_dlstclear.c \
	ft_dlstiter.c \
	ft_dlstmap.c
BONUS_FILES = ft_lstnew.c \
			ft_lstadd_front.c \
			ft_lstsize.c \
			ft_lstlast.c \
			ft_lstadd_back.c \
			ft_lstdelone.c \
			ft_lstclear.c \
			ft_lstiter.c \
			ft_lstmap.c
TEST = lib_ft_test
MAIN = main.c
HEADER = libft.h
CC = cc
O_FILES = $(FILES:.c=.o)
O_MAIN =  $(MAIN:.c=.o)
O_BONUS_FILES = $(BONUS_FILES:.c=.o)
CFLAGS = -Wall -Werror -Wextra
LIBDIR = libft

.PHONY: all test clean fclean re bonus

all: $(NAME)

re: clean all

retest: clean test

test: $(HEADER) $(FILES) $(MAIN)
	cc $(CFLAGS) $(FILES) $(MAIN) -o $(TEST) -I.

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@ -I.

$(NAME): $(O_FILES) $(O_BONUS_FILES)
	ar rcs $(NAME) $(O_FILES) $(O_BONUS_FILES)

clean:
	rm -f $(O_FILES) $(O_MAIN) $(O_BONUS_FILES)

fclean:
	rm -f $(O_FILES) $(NAME) $(O_MAIN) $(O_BONUS_FILES)
