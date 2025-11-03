/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_p.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 11:52:29 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 09:10:18 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	put_empty_ptr(t_flag info, size_t *printed_chars)
{
	if (info.spaces && !info.reverse)
		put_charset(' ', info.spaces - ft_strlen("(nil)"), printed_chars);
	ft_putstr("(nil)", printed_chars);
	if (info.spaces && info.reverse)
		put_charset(' ', info.spaces - ft_strlen("(nil)"), printed_chars);
	return ;
}

static void	put_pnumber(void *ptr, size_t *printed_chars)
{
	char	result[17];
	int		i;

	i = 0;
	ft_bzero(result, 17);
	ft_putstr("0x", printed_chars);
	put_phex((unsigned long)ptr, "0123456789abcdef", result, &i);
	ft_putstr(result, printed_chars);
}

void	specifier_p(va_list *args, size_t *printed_chars, t_flag info)
{
	void	*ptr;

	ptr = va_arg(*args, void *);
	if (!ptr)
		return (put_empty_ptr(info, printed_chars));
	if (info.one_space)
		ft_putchar(' ', printed_chars);
	if (info.dot)
		put_pdot(ptr, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_pspaces(ptr, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_pspaces(ptr, printed_chars, info);
	else if (info.first_zeros && !info.reverse)
		put_pzeros(ptr, printed_chars, info);
	else if (info.first_zeros && info.reverse)
	{
		info.spaces = info.first_zeros;
		put_reverse_pspaces(ptr, printed_chars, info);
	}
	else
		put_pnumber(ptr, printed_chars);
}
