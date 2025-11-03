/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 13:46:12 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 10:43:03 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	ft_putstr(char *str, size_t *printed_chars)
{
	size_t	i;

	if (!str)
	{
		ft_putstr("(null)", printed_chars);
		return ;
	}
	i = 0;
	while (str[i])
	{
		ft_putchar(str[i], printed_chars);
		i++;
	}
}
