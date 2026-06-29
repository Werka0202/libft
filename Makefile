#zwykle zmienne 
NAME = libft.a
CC = cc
FLAG = -Wall -Wextra -Werror
AR = ar rcs

#wypisac wszystkie pliki 
SRC = ft_isalpha.c \
ft_isdigit.c \
ft_isalnum.c \
ft_isascii.c \
ft_isprint.c \
ft_strlen.c \
ft_memset.c \
ft_bzero.c \
ft_memcpy.c \
ft_memmove.c \
ft_strlcpy.c \
ft_strlcat.c \
ft_toupper.c \
ft_tolower.c \
ft_strchr.c \
ft_strrchr.c \
ft_strncmp.c \
ft_memchr.c \
ft_memcmp.c \
ft_calloc.c \
ft_strdup.c \
ft_substr.c \
ft_strjoin.c \
ft_strtrim.c \
ft_split.c \
ft_strmapi.c \
ft_striteri.c \
ft_putchar_fd.c \
ft_putstr_fd.c \
ft_putendl_fd.c \
ft_putnbr_fd.c \
ft_putunbr_fd.c \
ft_puthex_fd.c \
ft_putptr_fd.c \
ft_atoi.c \
ft_strnstr.c \
ft_itoa.c \
ft_printf.c \
ft_atol.c \

BONUS = ft_lstadd_front_bonus.c \
ft_lstsize_bonus.c \
ft_lstlast_bonus.c \
ft_lstdelone_bonus.c \
ft_lstclear_bonus.c \
ft_lstiter_bonus.c \
ft_lstmap_bonus.c \


OBJ = $(SRC:.c=.o)
BON = $(BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR)	$(NAME)	$(OBJ)

bonus: $(OBJ) $(BON)
	$(AR)	$(NAME)	$(OBJ)	$(BON)

%.o:%.c
	$(CC) -c $(FLAG) $< 

clean: 
	rm -f $(OBJ) $(BON)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus

ifneq ($(shell uname), Darwin)
breaker:
	$(CC) -nostartfiles -shared -fPIC -ldl $(CFLAGS) -o libft.so $(SRC) $(SRCBONUS)
else
breaker:
	$(CC) -dynamiclib $(CFLAGS) -o libft.so $(SRC) $(SRCBONUS) -L../obj -lmalloc
endif
