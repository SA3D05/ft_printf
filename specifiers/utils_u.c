/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_u.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 08:23:59 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 09:12:18 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	put_uzeros(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	if (info.reverse)
	{
		info.spaces = info.first_zeros;
		put_reverse_uspaces(nbr, printed_chars, info);
		return ;
	}
	spaces = info.first_zeros - count_nbr_len(nbr);
	put_charset('0', spaces, printed_chars);
	result = ft_uitoa(nbr);
	ft_putstr(result, printed_chars);
	free(result);
}

void	put_uspaces(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	spaces = info.spaces - count_nbr_len(nbr);
	result = ft_uitoa(nbr);
	put_charset(' ', spaces, printed_chars);
	ft_putstr(result, printed_chars);
	free(result);
}

void	put_reverse_uspaces(unsigned int nbr, size_t *printed_chars,
							t_flag info)
{
	int		spaces;
	char	*result;

	spaces = info.spaces - count_nbr_len(nbr);
	result = ft_uitoa(nbr);
	ft_putstr(result, printed_chars);
	put_charset(' ', spaces, printed_chars);
	free(result);
}

void	put_udot(unsigned int nbr, size_t *printed_chars, t_flag info)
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
		put_charset(' ', spaces, printed_chars);
	put_charset('0', zeros, printed_chars);
	if (info.last_zeros)
		ft_putstr(result, printed_chars);
	if (info.reverse)
		put_charset(' ', spaces, printed_chars);
	free(result);
}

void	put_unumber(unsigned int nbr, size_t *printed_chars)
{
	char	*result;

	result = ft_uitoa(nbr);
	ft_putstr(result, printed_chars);
	free(result);
}
