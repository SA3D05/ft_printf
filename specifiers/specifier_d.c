/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_d.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:33:53 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 09:11:32 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	specifier_d(va_list *args, size_t *printed_chars, t_flag info)
{
	int		nbr;

	nbr = va_arg(*args, int);
	if (info.dot)
		put_ddot(nbr, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_dspaces(nbr, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_dspaces(nbr, printed_chars, info);
	else if (!info.reverse && info.first_zeros)
		put_dzeros(nbr, printed_chars, info);
	else if (info.reverse)
	{
		info.spaces = info.first_zeros;
		put_reverse_dspaces(nbr, printed_chars, info);
	}
	else
		put_dnumber(nbr, printed_chars, info);
}
