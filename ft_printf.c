/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 15:03:29 by satifi            #+#    #+#             */
/*   Updated: 2025/11/04 10:52:50 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	size_t	i;
	long	printed_chars;

	printed_chars = 0;
	va_start(args, format);
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			parser(format, &i, &args, &printed_chars);
		}
		else
			ft_putchar(format[i++], &printed_chars);
		if (printed_chars == -1)
			return (-1);
	}
	va_end(args);
	return (printed_chars);
}
