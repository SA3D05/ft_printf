/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_x.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 08:45:59 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 09:13:22 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	put_xnumber(unsigned int nbr, size_t *printed_chars, t_flag info)
{
	char	result[17];
	int		i;

	i = 0;
	ft_bzero(result, 17);
	if (info.hash)
		ft_putstr("0x", printed_chars);
	if (info.is_big)
		put_xhex(nbr, "0123456789ABCDEF", result, &i);
	else
		put_xhex(nbr, "0123456789abcdef", result, &i);
	ft_putstr(result, printed_chars);
}

void	specifier_x(va_list *args, size_t *printed_chars, t_flag info)
{
	unsigned int	nbr;

	nbr = va_arg(*args, unsigned int);
	if (!nbr)
		return (ft_putchar('0', printed_chars));
	if (info.dot && !info.reverse)
		put_xdot(nbr, printed_chars, info);
	if (info.dot && info.reverse)
		put_reverse_xdot(nbr, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_xspaces(nbr, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_xspaces(nbr, printed_chars, info);
	else if (info.first_zeros && !info.reverse)
		put_xzeros(nbr, printed_chars, info);
	else if (info.first_zeros && info.reverse)
	{
		info.spaces = info.first_zeros;
		put_reverse_xspaces(nbr, printed_chars, info);
	}
	else
		put_xnumber(nbr, printed_chars, info);
}
