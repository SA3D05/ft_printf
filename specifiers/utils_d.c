/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_d.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 08:08:00 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 09:11:39 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	put_dzeros(int nbr, size_t *printed_chars, t_flag info)
{
	int		zeros;
	char	*result;

	result = ft_itoa(nbr);
	zeros = info.first_zeros - count_nbr_len(nbr) - info.plus;
	if (info.plus)
		ft_putchar('+', printed_chars);
	put_charset('0', zeros, printed_chars);
	if (nbr != 0)
		ft_putstr(result, printed_chars);
	free(result);
}

void	put_dspaces(int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	result = ft_itoa(nbr);
	spaces = info.spaces - count_nbr_len(nbr) - info.plus;
	put_charset(' ', spaces, printed_chars);
	if (info.plus)
		ft_putchar('+', printed_chars);
	if (nbr != 0)
		ft_putstr(result, printed_chars);
	free(result);
}

void	put_reverse_dspaces(int nbr, size_t *printed_chars, t_flag info)
{
	int		spaces;
	char	*result;

	result = ft_itoa(nbr);
	spaces = info.spaces - count_nbr_len(nbr) - info.plus;
	if (info.plus)
		ft_putchar('+', printed_chars);
	ft_putstr(result, printed_chars);
	put_charset(' ', spaces, printed_chars);
	free(result);
}

void	put_ddot(int nbr, size_t *printed_chars, t_flag info)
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
		put_charset(' ', spaces, printed_chars);
	if (info.plus)
		ft_putchar('+', printed_chars);
	put_charset('0', zeros, printed_chars);
	if (nbr != 0)
		ft_putstr(result, printed_chars);
	if (info.reverse)
		put_charset(' ', spaces, printed_chars);
	free(result);
}

void	put_dnumber(int nbr, size_t *printed_chars, t_flag info)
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
