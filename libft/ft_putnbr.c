/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_nbr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-31 13:57:42 by satifi            #+#    #+#             */
/*   Updated: 2025-10-31 13:57:42 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void    ft_putnbr(long nbr, size_t *printed_chars)
{
    if (nbr == 0)
    {
        ft_putchar('0', printed_chars);
        return;
    }
    if (nbr < 0)
    {
        ft_putchar('-', printed_chars);
        nbr *= -1;
    }
    if (nbr >= 10)
        ft_putnbr(nbr / 10, printed_chars);
    ft_putchar((nbr % 10) + '0', printed_chars);
}
