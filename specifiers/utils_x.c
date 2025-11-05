/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_x.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 08:56:01 by satifi            #+#    #+#             */
/*   Updated: 2025/11/04 10:54:07 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	put_xspaces(unsigned int nbr, long *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				is_hash;

	is_hash = 0;
	ft_bzero(result, 17);
	ft_handelhex(nbr, result, info);
	if (info.hash && nbr != 0)
		is_hash = 2;
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	spaces = info.spaces - ft_strlen(result) - is_hash;
	put_charset(' ', spaces, printed_chars);
	if (is_hash != 0)
		ft_putstr("0x", printed_chars);
	ft_putstr(result, printed_chars);
}

void	put_reverse_xspaces(unsigned int nbr, long *printed_chars,
							t_flag info)
{
	int				spaces;
	char			result[17];
	int				is_hash;

	is_hash = 0;
	ft_bzero(result, 17);
	ft_handelhex(nbr, result, info);
	if (info.hash && nbr != 0)
		is_hash = 2;
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	spaces = info.spaces - ft_strlen(result) - is_hash;
	if (is_hash != 0)
		ft_putstr("0x", printed_chars);
	ft_putstr(result, printed_chars);
	put_charset(' ', spaces, printed_chars);
}

void	put_xzeros(unsigned int nbr, long *printed_chars, t_flag info)
{
	int				zeros;
	char			result[17];
	int				is_hash;

	is_hash = 0;
	ft_bzero(result, 17);
	ft_handelhex(nbr, result, info);
	if (info.hash && nbr != 0)
	{
		ft_putstr("0x", printed_chars);
		is_hash = 2;
	}
	zeros = info.first_zeros - ft_strlen(result) - is_hash;
	put_charset('0', zeros, printed_chars);
	ft_putstr(result, printed_chars);
}

void	put_xdot(unsigned int nbr, long *printed_chars, t_flag info)
{
	int		zeros;
	int		spaces;
	int		is_hash;
	char	result[17];

	is_hash = 0;
	ft_bzero(result, 17);
	ft_handelhex(nbr, result, info);
	if (info.last_zeros > ft_strlen(result))
		zeros = info.last_zeros - ft_strlen(result);
	else
		zeros = 0;
	if (nbr == 0 && info.last_zeros == 0)
		return ;
	if (info.hash && nbr != 0)
		is_hash = 2;
	spaces = info.spaces - (ft_strlen(result) + zeros) - is_hash;
	put_charset(' ', spaces, printed_chars);
	if (is_hash != 0)
		ft_putstr("0x", printed_chars);
	put_charset('0', zeros, printed_chars);
	ft_putstr(result, printed_chars);
}

void	put_reverse_xdot(unsigned int nbr, long *printed_chars, t_flag info)
{
	int		zeros;
	int		spaces;
	int		is_hash;
	char	result[17];

	is_hash = 0;
	ft_bzero(result, 17);
	ft_handelhex(nbr, result, info);
	if (info.last_zeros > ft_strlen(result))
		zeros = info.last_zeros - ft_strlen(result);
	else
		zeros = 0;
	if (nbr == 0 && info.last_zeros == 0)
		return ;
	if (info.hash && nbr != 0)
		is_hash = 2;
	spaces = info.spaces - (ft_strlen(result) + zeros) - is_hash;
	if (is_hash != 0)
		ft_putstr("0x", printed_chars);
	put_charset('0', zeros, printed_chars);
	ft_putstr(result, printed_chars);
	put_charset(' ', spaces, printed_chars);
}
