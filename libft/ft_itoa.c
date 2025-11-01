/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-01 09:32:03 by satifi            #+#    #+#             */
/*   Updated: 2025-11-01 09:32:03 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	convert(long nbr, char *str, size_t *i)
{
	if (nbr > 0)
	{
		convert(nbr / 10, str, i);
		str[*i] = nbr % 10 + '0';
		*i += 1;
	}
}

char	*ft_itoa(int n)
{
	int		sign;
	char	str[12];
	long	nbr;
	size_t	i;

	ft_bzero(str, 12);
	sign = 1;
	nbr = n;
	i = 0;
	if (nbr < 0)
	{
		sign = -1;
		nbr *= -1;
	}
	if (sign == -1)
		str[i++] = '-';
	if (nbr == 0)
		str[i++] = '0';
	else
		convert(nbr, str, &i);
	str[i] = '\0';
	return (ft_strdup(str, 12));
}
