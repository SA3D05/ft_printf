/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_p.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 11:52:29 by satifi            #+#    #+#             */
/*   Updated: 2025/11/02 18:14:05 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"


static void put_hex(unsigned long nb, char *hex, char *str, int *i)
{
    if (nb > 15)
	{
        put_hex(nb / 16, hex, str, i);
        *i += 1;
	}
    str[*i] = hex[nb % 16];
}


static void	put_spaces(void *ptr, size_t *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				i;

	ft_bzero(result, 17);
	i = 0;
	put_hex((unsigned long)ptr, "0123456789abcdef",result, &i);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	spaces = info.spaces - ft_strlen(result) - info.plus - 2 ;
	put_charset(' ',  spaces, printed_chars);
	if (info.plus)
		ft_putchar('+', printed_chars);
	ft_putstr("0x", printed_chars);
	ft_putstr(result, printed_chars);
}

static void	put_reverse_spaces(void *ptr, size_t *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				i;

	ft_bzero(result, 17);
	i = 0;
	put_hex((unsigned long)ptr, "0123456789abcdef",result, &i);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	spaces = info.spaces - ft_strlen(result) - info.plus - 2;
	if (info.plus)
		ft_putchar('+', printed_chars);
	ft_putstr("0x", printed_chars);
	ft_putstr(result, printed_chars);
	put_charset(' ',  spaces, printed_chars);
}

static void	put_pzeros(void *ptr, size_t *printed_chars, t_flag info)
{
	int				spaces;
	char			result[17];
	int				i;

	ft_bzero(result, 17);
	i = 0;
	put_hex((unsigned long)ptr, "0123456789abcdef",result, &i);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	if (info.last_zeros)
		info.spaces = info.last_zeros;
	ft_putstr("0x", printed_chars);
	spaces = info.spaces - ft_strlen(result) - info.plus - 2 ;
	put_charset('0',  spaces, printed_chars);
	if (info.plus)
		ft_putchar('+', printed_chars);
	ft_putstr(result, printed_chars);
}

static void	put_empty_ptr(t_flag info, size_t *printed_chars)
{
	if (info.spaces && !info.reverse)
		put_charset(' ', info.spaces - ft_strlen("(nil)"), printed_chars);
	ft_putstr("(nil)", printed_chars);
	if (info.spaces && info.reverse)
		put_charset(' ', info.spaces - ft_strlen("(nil)"), printed_chars);
	return;
}

static void	put_p(void *ptr, size_t *printed_chars)
{
	char	result[17];
	int		i;

	i  = 0;
	ft_bzero(result, 17);
	ft_putstr("0x", printed_chars);
	put_hex((unsigned long)ptr, "0123456789abcdef",result, &i);
	ft_putstr(result, printed_chars);
}

static void	put_dot(void *ptr, size_t *printed_chars, t_flag info)
{
	int		zeros;
	int		spaces;
	int		i;
	char	result[17]; 

	ft_bzero(result, 17);
	i = 0;
	put_hex((unsigned long)ptr, "0123456789abcdef",result, &i);
	if (info.last_zeros > ft_strlen(result))
		zeros = info.last_zeros - ft_strlen(result);
	else
		zeros = 0;
	spaces = info.spaces - (ft_strlen(result) + zeros) - 2;
	if (!info.reverse)
		put_charset(' ',  spaces, printed_chars);
	ft_putstr("0x", printed_chars);
	put_charset('0',  zeros, printed_chars);
	ft_putstr(result, printed_chars);
	if (info.reverse)
		put_charset(' ',  spaces, printed_chars);
}

void	specifier_p(va_list *args, size_t *printed_chars, t_flag info)
{
	void	*ptr;

	ptr = va_arg(*args, void *);
	if (!ptr)
		return put_empty_ptr(info, printed_chars);
	if (info.one_space)
		ft_putchar(' ', printed_chars);
	if (info.dot)
		put_dot(ptr, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_spaces(ptr, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_spaces(ptr, printed_chars, info);
	else if (info.first_zeros && !info.reverse)
		put_pzeros(ptr, printed_chars, info);
	else if (info.first_zeros && info.reverse)
	{
		info.spaces = info.first_zeros;
		put_reverse_spaces(ptr, printed_chars, info);
	}
	else
		put_p(ptr, printed_chars);
}
