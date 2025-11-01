/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_c.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-31 11:33:41 by satifi            #+#    #+#             */
/*   Updated: 2025-10-31 11:33:41 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void specifier_c(va_list *args, size_t *printed_chars, t_flag info)
{
	char	result;

	result = (char)va_arg(*args, int);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	if (info.spaces && !info.reverse)
	{
		put_charset(' ',  info.spaces - 1, printed_chars);
		ft_putchar(result, printed_chars);
	}
	else if (info.spaces && info.reverse)
	{
		ft_putchar(result, printed_chars);
		put_charset(' ',  info.spaces - 1, printed_chars);
	}
	else
		ft_putchar(result, printed_chars);
}
