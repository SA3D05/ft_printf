/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_u.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:34:19 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 08:43:59 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	specifier_u(va_list *args, size_t *printed_chars, t_flag info)
{
	unsigned int		nbr;

	nbr = va_arg(*args, unsigned int);
	if (info.dot)
		put_udot(nbr, printed_chars, info);
	else if (info.first_zeros)
		put_uzeros(nbr, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_uspaces(nbr, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_uspaces(nbr, printed_chars, info);
	else
		put_unumber(nbr, printed_chars);
}
