/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_u.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-31 11:34:19 by satifi            #+#    #+#             */
/*   Updated: 2025-10-31 11:34:19 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	put_dot(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int		zeros;
	int		spaces;
	char	*result;

	result = ft_uitoa(nbr);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	if (info.last_zeros > count_nbr_len(nbr))
		zeros = info.last_zeros - count_nbr_len(nbr);
	else
		zeros = 0;
	if (nbr == 0 && info.last_zeros == 0)
		spaces = info.spaces;
	else
		spaces = info.spaces - (count_nbr_len(nbr) + zeros);
	if (!info.reverse)
		put_charset(' ',  spaces, printed_chars);
	put_charset('0',  zeros, printed_chars);
	if (info.last_zeros)
		ft_putstr(result, printed_chars);
	if (info.reverse)
		put_charset(' ',  spaces, printed_chars);
	free(result);
}

static void	put_number(unsigned int nbr, size_t *printed_chars)
{
	char	*result;

	result = ft_uitoa(nbr);
	ft_putstr(result, printed_chars);
	free(result);
}

static void	put_spaces(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	spaces = info.spaces - count_nbr_len(nbr);
	result = ft_uitoa(nbr);
	put_charset(' ',  spaces, printed_chars);
	ft_putstr(result, printed_chars);
	free(result);
}
static void	put_reverse_spaces(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	spaces = info.spaces - count_nbr_len(nbr);
	result = ft_uitoa(nbr);
	ft_putstr(result, printed_chars);
	put_charset(' ',  spaces, printed_chars);
	free(result);
}

void	put_uzeros(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	if (info.reverse)
	{
		info.spaces = info.first_zeros;
		put_reverse_spaces(nbr, printed_chars, info);
		return ;
	}
	spaces = info.first_zeros - count_nbr_len(nbr);
	put_charset('0',  spaces, printed_chars);
	result = ft_uitoa(nbr);
	ft_putstr(result, printed_chars);
	free(result);
}

void	specifier_u(va_list *args, size_t *printed_chars, t_flag info)
{
	unsigned int		nbr;

	nbr = va_arg(*args, unsigned int);
	if (info.dot)
		put_dot(nbr, printed_chars, info);
	else if (info.first_zeros)
		put_uzeros(nbr, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_spaces(nbr, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_spaces(nbr, printed_chars, info);
	else
		put_number(nbr, printed_chars);

}

