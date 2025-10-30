NAME = libftprintf.a

COMPILE = cc

CFLAGS = -Wall -Wextra -Werror

LIBFT_SRC = libft/ft_atoi.c libft/ft_bzero.c libft/ft_calloc.c libft/ft_isalnum.c \
			libft/ft_isalpha.c libft/ft_isascii.c libft/ft_isdigit.c libft/ft_isprint.c \
			libft/ft_itoa.c libft/ft_memchr.c libft/ft_memcmp.c libft/ft_memcpy.c libft/ft_memmove.c \
			libft/ft_memset.c libft/ft_putchar_fd.c libft/ft_putendl_fd.c libft/ft_putnbr_fd.c \
			libft/ft_putstr_fd.c libft/ft_split.c libft/ft_strchr.c libft/ft_strdup.c libft/ft_striteri.c \
			libft/ft_strjoin.c libft/ft_strlcat.c libft/ft_strlcpy.c libft/ft_strlen.c libft/ft_strmapi.c \
			libft/ft_strncmp.c libft/ft_strrchr.c libft/ft_strtrim.c libft/ft_substr.c libft/ft_tolower.c \
			libft/ft_toupper.c libft/ft_strnstr.c


LIBFT_OBJ = $(LIBFT_SRC:.c=.o)


SRC = ft_printf.c utils.c put_str.c put_nbr.c put_arg.c hex.c  conversion_specifiers.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	@ar rcs $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	@$(COMPILE) $(CFLAGS) -c $< -o $@

libft: $(LIBFT_OBJ)
	@ar rcs libft.a $(LIBFT_OBJ)

clean:
	@rm -f $(OBJ) $(LIBFT_OBJ)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re