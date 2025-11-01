/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 21:37:03 by satifi            #+#    #+#             */
/*   Updated: 2025/10/18 17:46:40 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	convert(unsigned int n, char *str, size_t *i)
{
	if (n > 0)
	{
		convert(n / 10, str, i);
		str[*i] = n % 10 + '0';
		*i += 1;
	}
}

char	*ft_uitoa(unsigned int n)
{
	char	str[11];
	size_t	i;

	ft_bzero(str, 11);
	i = 0;
	if (n == 0)
		str[i++] = '0';
	else
		convert(n, str, &i);
	str[i] = '\0';
	return (ft_strdup(str, 11));
}
