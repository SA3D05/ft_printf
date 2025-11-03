/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_p.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 08:08:00 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 08:49:50 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	put_pspaces(void *ptr, size_t *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				i;

	ft_bzero(result, 17);
	i = 0;
	put_phex((unsigned long)ptr, "0123456789abcdef", result, &i);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	spaces = info.spaces - ft_strlen(result) - info.plus - 2 ;
	put_charset(' ', spaces, printed_chars);
	if (info.plus)
		ft_putchar('+', printed_chars);
	ft_putstr("0x", printed_chars);
	ft_putstr(result, printed_chars);
}

void	put_reverse_pspaces(void *ptr, size_t *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				i;

	ft_bzero(result, 17);
	i = 0;
	put_phex((unsigned long)ptr, "0123456789abcdef", result, &i);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	spaces = info.spaces - ft_strlen(result) - info.plus - 2;
	if (info.plus)
		ft_putchar('+', printed_chars);
	ft_putstr("0x", printed_chars);
	ft_putstr(result, printed_chars);
	put_charset(' ', spaces, printed_chars);
}

void	put_pzeros(void *ptr, size_t *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				i;

	ft_bzero(result, 17);
	i = 0;
	put_phex((unsigned long)ptr, "0123456789abcdef", result, &i);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	if (info.last_zeros)
		info.spaces = info.last_zeros;
	ft_putstr("0x", printed_chars);
	spaces = info.spaces - ft_strlen(result) - info.plus - 2 ;
	put_charset('0', spaces, printed_chars);
	if (info.plus)
		ft_putchar('+', printed_chars);
	ft_putstr(result, printed_chars);
}

void	put_pdot(void *ptr, size_t *printed_chars, t_flag info)
{
	int		zeros;
	int		spaces;
	int		i;
	char	result[17];

	ft_bzero(result, 17);
	i = 0;
	put_phex((unsigned long)ptr, "0123456789abcdef", result, &i);
	if (info.last_zeros > ft_strlen(result))
		zeros = info.last_zeros - ft_strlen(result);
	else
		zeros = 0;
	spaces = info.spaces - (ft_strlen(result) + zeros) - 2;
	if (!info.reverse)
		put_charset(' ', spaces, printed_chars);
	ft_putstr("0x", printed_chars);
	put_charset('0', zeros, printed_chars);
	ft_putstr(result, printed_chars);
	if (info.reverse)
		put_charset(' ', spaces, printed_chars);
}
