NAME = libftprintf.a

COMPILER = cc

CFLAGS = -Wall -Wextra -Werror


SRC =	ft_printf.c utils.c parsing.c specifiers/specifier_c.c specifiers/specifier_d.c \
		specifiers/specifier_p.c specifiers/specifier_s.c specifiers/specifier_u.c specifiers/specifier_x.c \
		specifiers/utils_d.c  specifiers/utils_p.c specifiers/utils_u.c specifiers/utils_x.c \
		libft/ft_atoi.c libft/ft_bzero.c libft/ft_isdigit.c libft/ft_itoa.c libft/ft_putchar.c libft/ft_putnbr.c \
		libft/ft_putstr.c libft/ft_strdup.c libft/ft_strlen.c libft/ft_uitoa.c libft/ft_handelhex.c \

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(COMPILER) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJ) $(LIBFT_OBJ)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re