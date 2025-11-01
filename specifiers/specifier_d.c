/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_d.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-31 11:33:53 by satifi            #+#    #+#             */
/*   Updated: 2025-10-31 11:33:53 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	put_dot(int nbr, size_t *printed_chars, t_flag info)
{
	int		zeros;
	int		spaces;
	char	*result;

	result = ft_itoa(nbr);
	if (info.last_zeros > count_nbr_len(nbr))
		zeros = info.last_zeros - count_nbr_len(nbr);
	else
		zeros = 0;
	spaces = info.spaces - (count_nbr_len(nbr) + zeros) - info.plus;
	if (!info.reverse)
		put_charset(' ',  spaces, printed_chars);
	if (info.plus)
		ft_putchar('+', printed_chars);
	put_charset('0',  zeros, printed_chars);
	if (nbr != 0)
		ft_putstr(result, printed_chars);
	if (info.reverse)
		put_charset(' ',  spaces, printed_chars);
	free(result);
}

static void	put_number(int nbr, size_t *printed_chars, t_flag info)
{
	char	*result;

	result = ft_itoa(nbr);
	if (info.plus && nbr >= 0)
		ft_putchar('+', printed_chars);
	if (info.one_space && nbr >= 0)
		ft_putchar(' ', printed_chars);
	ft_putstr(result, printed_chars);
	free(result);
}

static void	put_spaces(int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	result = ft_itoa(nbr);
	spaces = info.spaces - count_nbr_len(nbr) - info.plus;
	put_charset(' ',  spaces, printed_chars);
	if (info.plus)
		ft_putchar('+', printed_chars);
	if (nbr != 0)
		ft_putstr(result, printed_chars);
	free(result);
}
static void	put_reverse_spaces(int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	result = ft_itoa(nbr);
	spaces = info.spaces - count_nbr_len(nbr) - info.plus;
	if (info.plus)
		ft_putchar('+', printed_chars);
	ft_putstr(result, printed_chars);
	put_charset(' ',  spaces, printed_chars);
	free(result);
}

void	specifier_d(va_list *args, size_t *printed_chars, t_flag info)
{
	int		nbr;

	nbr = va_arg(*args, int);
	if (info.dot)
		put_dot(nbr, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_spaces(nbr, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_spaces(nbr, printed_chars, info);
	else if (!info.reverse && info.first_zeros)
		put_zeros(nbr, printed_chars, info);
	else if (info.reverse)
	{
		info.spaces = info.first_zeros;
		put_reverse_spaces(nbr, printed_chars, info);
	}
	else
		put_number(nbr, printed_chars, info);

}
