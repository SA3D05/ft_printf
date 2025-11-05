/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_x.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 08:45:59 by satifi            #+#    #+#             */
/*   Updated: 2025/11/04 10:53:48 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	put_xnumber(unsigned int nbr, long *printed_chars, t_flag info)
{
	char	result[17];

	if (nbr == 0)
		return (ft_putchar('0', printed_chars));
	ft_bzero(result, 17);
	if (info.hash)
		ft_putstr("0x", printed_chars);
	ft_handelhex(nbr, result, info);
	ft_putstr(result, printed_chars);
}

void	specifier_x(va_list *args, long *printed_chars, t_flag info)
{
	unsigned int	nbr;

	nbr = va_arg(*args, unsigned int);
	if (info.dot && !info.reverse)
		put_xdot(nbr, printed_chars, info);
	else if (info.dot && info.reverse)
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
