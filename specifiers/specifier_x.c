/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_x.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:44:09 by satifi            #+#    #+#             */
/*   Updated: 2025/11/02 20:03:32 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../ft_printf.h"


static void put_hex(unsigned int nb, char *hex, char *str, int *i)
{
    if (nb > 15)
	{
        put_hex(nb / 16, hex, str, i);
        *i += 1;
	}
    str[*i] = hex[nb % 16];
}

static void	put_spaces(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				is_hash;
	int				i;

	i = 0;
	is_hash = 0;
	ft_bzero(result, 17);
	if (info.is_big)
		put_hex(nbr, "0123456789ABCDEF",result, &i);
	else
		put_hex(nbr, "0123456789abcdef",result, &i);
	if (info.hash)
		is_hash = 2;
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	spaces = info.spaces - ft_strlen(result) - is_hash;
    put_charset(' ',  spaces, printed_chars);
	if (is_hash != 0)
		ft_putstr("0x", printed_chars);
	ft_putstr(result, printed_chars);
}

static void	put_reverse_spaces(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				is_hash;
	int				i;

	i = 0;
	is_hash = 0;
	ft_bzero(result, 17);
	if (info.is_big)
		put_hex(nbr, "0123456789ABCDEF",result, &i);
	else
		put_hex(nbr, "0123456789abcdef",result, &i);
	if (info.hash)
		is_hash = 2;
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	spaces = info.spaces - ft_strlen(result) - is_hash;
	if (is_hash != 0)
		ft_putstr("0x", printed_chars);
	ft_putstr(result, printed_chars);
    put_charset(' ',  spaces, printed_chars);
}

static void	put_xzeros(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int				zeros;
	char			result[17];
	int				is_hash;
	int				i;

	i = 0;
	is_hash = 0;
	ft_bzero(result, 17);
	if (info.is_big)
		put_hex(nbr, "0123456789ABCDEF",result, &i);
	else
		put_hex(nbr, "0123456789abcdef",result, &i);
	if (info.hash)
	{
		ft_putstr("0x", printed_chars);
		is_hash = 2;
	}
	// if (info.last_zeros)
	// 	info.spaces = info.last_zeros;
	// ft_putstr("0x", printed_chars);
	zeros = info.first_zeros - ft_strlen(result) - is_hash;
	put_charset('0', zeros, printed_chars);
	ft_putstr(result, printed_chars);
}


static void	put_x(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	char	result[17];
	int		i;

	i  = 0;
	ft_bzero(result, 17);
	if(info.hash)
		ft_putstr("0x", printed_chars);
	if (info.is_big)
	    put_hex(nbr, "0123456789ABCDEF",result, &i);
    else
	    put_hex(nbr, "0123456789abcdef",result, &i);
    ft_putstr(result, printed_chars);
}

static void	put_dot(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int		zeros;
	int		spaces;
	int		i;
	int		is_hash;
	char	result[17]; 

	i = 0;
	is_hash = 0;
	ft_bzero(result, 17);
    if (info.is_big)
	    put_hex(nbr, "0123456789ABCDEF",result, &i);
    else
	    put_hex(nbr, "0123456789abcdef",result, &i);
	if (info.last_zeros > ft_strlen(result))
		zeros = info.last_zeros - ft_strlen(result);
	else
		zeros = 0;
	if (info.hash)
		is_hash = 2;
	spaces = info.spaces - (ft_strlen(result) + zeros) - is_hash;
	put_charset(' ',  spaces, printed_chars);
	if (is_hash != 0)
		ft_putstr("0x", printed_chars);
	put_charset('0',  zeros, printed_chars);
	ft_putstr(result, printed_chars);
}

static void	put_reverse_dot(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	int		zeros;
	int		spaces;
	int		i;
	int		is_hash;
	char	result[17]; 

	i = 0;
	is_hash = 0;
	ft_bzero(result, 17);
    if (info.is_big)
	    put_hex(nbr, "0123456789ABCDEF",result, &i);
    else
	    put_hex(nbr, "0123456789abcdef",result, &i);
	if (info.last_zeros > ft_strlen(result))
		zeros = info.last_zeros - ft_strlen(result);
	else
		zeros = 0;
	if (info.hash)
		is_hash = 2;
	spaces = info.spaces - (ft_strlen(result) + zeros) - is_hash;
	if (is_hash != 0)
		ft_putstr("0x", printed_chars);
	put_charset('0',  zeros, printed_chars);
	ft_putstr(result, printed_chars);
	put_charset(' ',  spaces, printed_chars);
}

void	specifier_x(va_list *args, size_t *printed_chars, t_flag info)
{
	unsigned int    nbr;

	nbr = va_arg(*args, unsigned int);
	if (!nbr)
		return ft_putchar('0', printed_chars);
	if (info.dot && !info.reverse)
		put_dot(nbr, printed_chars, info);
	if (info.dot && info.reverse)
		put_reverse_dot(nbr, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_spaces(nbr, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_spaces(nbr, printed_chars, info);
	else if (info.first_zeros && !info.reverse)
		put_xzeros(nbr, printed_chars, info);
	else if (info.first_zeros && info.reverse)
	{
		info.spaces = info.first_zeros;
		put_reverse_spaces(nbr, printed_chars, info);
	}
	
	else
		put_x(nbr, printed_chars, info);
}
