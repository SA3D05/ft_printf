/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 13:55:30 by satifi            #+#    #+#             */
/*   Updated: 2025/11/04 10:28:48 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	ft_putchar(char c, long *printed_chars)
{
	int	ret;

	ret = write(1, &c, 1);
	if (ret == -1)
		*printed_chars = -1;
	else
		*printed_chars += 1;
}
