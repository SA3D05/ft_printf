#include "ft_printf.h"


void	put_charset(char charset, int n, size_t *printed_chars)
{
	int	i;

	i = 0;
	while (i < n)
	{
		put_char(charset, printed_chars);
		i += 1;
	}
}
// '%10.5d'=> '...42'
 // [  reverse , plus , zero , dot ];


void	put_spaces(int nbr, size_t *printed_chars, t_flag info)
{
	int	spaces;

	spaces = info.spaces - count_len(nbr) - info.plus;
	put_charset(' ',  spaces, printed_chars);
	if (info.plus)
		put_char('+', printed_chars);
	if (nbr != 0)
		put_str(ft_itoa(nbr), printed_chars);
}
void	put_reverse_spaces(int nbr, size_t *printed_chars, t_flag info)
{
	int	spaces;

	spaces = info.spaces - count_len(nbr) - info.plus;
	if (info.plus)
		put_char('+', printed_chars);
	put_str(ft_itoa(nbr), printed_chars);
	put_charset(' ',  spaces, printed_chars);

}
void	put_zeros(int nbr, size_t *printed_chars, t_flag info)
{
	int	zeros;

	zeros = info.zeros - count_len(nbr) - info.plus;
	if (info.plus)
		put_char('+', printed_chars);
	put_charset('0',  zeros, printed_chars);
	if (nbr != 0)
		put_str(ft_itoa(nbr), printed_chars);
}

// void	put_spaces_zeros(int nbr, size_t *printed_chars, t_flag info)
// {
// 	int	zeros;
// 	int	spaces;

// 	if (info.zeros > count_len(nbr))
// 		zeros = info.zeros - count_len(nbr);
// 	else
// 		zeros = 0;
// 	spaces = info.spaces - (count_len(nbr) + zeros) - info.plus;
// 	put_charset(' ',  spaces, printed_chars);
// 	if (info.plus)
// 		put_char('+', printed_chars);
// 	put_charset('0',  zeros, printed_chars);
// 	if (nbr != 0)
// 		put_str(ft_itoa(nbr), printed_chars);
// }

void	put_reverse_spaces_zeros(int nbr, size_t *printed_chars, t_flag info)
{
	int	zeros;
	int	spaces;

	if (info.zeros > count_len(nbr))
		zeros = info.zeros - count_len(nbr);
	else
		zeros = 0;
	spaces = info.spaces - (count_len(nbr) + zeros) - info.plus;
	if (info.plus)
		put_char('+', printed_chars);
	put_charset('0',  zeros, printed_chars);
	put_str(ft_itoa(nbr), printed_chars);
	put_charset(' ',  spaces, printed_chars);
}
void	put_dot(int nbr, size_t *printed_chars, t_flag info)
{
	int	zeros;
	int	spaces;

	if (info.dot > count_len(nbr))
		zeros = info.dot - count_len(nbr);
	else
		zeros = 0;
	spaces = info.spaces - (count_len(nbr) + zeros) - info.plus;
	put_charset(' ',  spaces, printed_chars);
	if (info.plus)
		put_char('+', printed_chars);
	put_charset('0',  zeros, printed_chars);
	if (nbr != 0)
		put_str(ft_itoa(nbr), printed_chars);
}
void	put_reverse_dot(int nbr, size_t *printed_chars, t_flag info)
{
	int	zeros;
	int	spaces;

	if (info.dot > count_len(nbr))
		zeros = info.dot - count_len(nbr);
	else
		zeros = 0;
	spaces = info.spaces - (count_len(nbr) + zeros) - info.plus;
	if (info.plus)
		put_char('+', printed_chars);
	put_charset('0',  zeros, printed_chars);
	if (nbr != 0)
		put_str(ft_itoa(nbr), printed_chars);
	put_charset(' ',  spaces, printed_chars);
}
void	put_number(int nbr, size_t *printed_chars, t_flag info)
{
		if (info.plus && nbr >= 0)
			put_char('+', printed_chars);
		if (info.one_space && nbr >= 0)
			put_char(' ', printed_chars);
		if (!info.no_zero)
		put_str(ft_itoa(nbr), printed_chars);
}

void	specifier_d(va_list *args, size_t *printed_chars, t_flag info)
{
	int		nbr;

	nbr = va_arg(*args, int);
	if (info.dot && !info.reverse)
		put_dot(nbr, printed_chars, info);
	else if (info.dot && info.reverse)
		put_reverse_dot(nbr, printed_chars, info);
	else if (info.spaces && !info.reverse && !info.zeros)
		put_spaces(nbr, printed_chars, info);
	else if (info.spaces && info.reverse && !info.zeros)
		put_reverse_spaces(nbr, printed_chars, info);
	else if (info.zeros && !info.spaces && !info.reverse)
		put_zeros(nbr, printed_chars, info);
	else
		put_number(nbr, printed_chars, info);
}
