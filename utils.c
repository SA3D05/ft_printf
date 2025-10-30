
#include "ft_printf.h"

void	put_char(char c, size_t *printed_chars)
{
	write(1, &c, 1);
	(*printed_chars) += 1;
}

int can_handel(char c)
{
	if (c == 'c')
		return 1;
	else if (c == 's')
		return 1;
	else if (c == 'p')
		return 1;
	else if (c == 'd')
		return 1;
	else if (c == 'i')
		return 1;
	else if (c == 'u')
		return 1;
	else if (c == 'x')
		return 1;
	else if (c == 'X')
		return 1;
	else
		return 0;
}

int	is_flag(char c)
{
	if (c == '-')
		return 1;
	else if (c == '.')
		return 1;
	else if (c == '0')
		return 1;
	return 0;
}
int is_digit(char c)
{
	if (c >= '0' && c <= '9')
		return 1;
	return 0;
}
void skip_doble_persent(size_t *i, size_t *printed_chars)
{
	put_char('%', printed_chars);
	*i += 2;
}

// -1


int count_len(int n)
{
	long	nb;
	long	len;

	if (n == 0)
		return 0;
	len = 0;
	nb = n;
	if (nb < 0)
	{
		nb *= -1;
		len += 1;
	}
	while (nb != 0)
	{
		nb /= 10;
		len++;
	}
	return len;
}
// 		     |
// printf("|%01d|\n", d); //    |   42|

/*

hello\0\0
*/


//         printf("|%10.5d|\n", d);
 // [  reverse , plus , zero , dot ];
int	after_persent(const char *format, size_t *i, va_list *args, size_t *printed_chars)
{
	t_flag	info;

	ft_bzero(&info, sizeof(info));
	while (format[*i] == '-' || format[*i] == '+')
	{
		if (format[*i] == '-')
			info.reverse = 1;
		else if (format[*i] == '+')
			info.plus = 1;
		*i += 1;
	}

	if (format[*i] == '0')
	{
		while (format[*i] == '0')
			*i += 1;
		info.zeros = ft_atoi(&format[*i]);
		if (info.zeros < 0)
			return 0;
		while (is_digit(format[*i]))
			*i += 1;
	}

	if (is_digit(format[*i]))
	{
		info.spaces = ft_atoi(&format[*i]);
		if (info.spaces < 0)
			return 0;
		while (is_digit(format[*i]))
			*i += 1;
	}
	if (format[*i] == '.')
	{
		*i += 1;
		info.no_zero = 1;
		info.dot =  ft_atoi(&format[*i]);
		if (info.dot < 0)
			return 0;
		while (is_digit(format[*i]))
			*i += 1;
	}
	if (format[*i] == ' ')
	{
		info.one_space = 1;
		while (format[*i] == ' ')
			*i += 1;
	}
	if (format[*i] == 'd')
			specifier_d(args, printed_chars, info);
		*i += 1;
	return 1;
}
