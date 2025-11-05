/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:35:09 by satifi            #+#    #+#             */
/*   Updated: 2025/11/04 10:25:03 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	put_hex(unsigned long nb, char *hex, char *str, int *i)
{
	if (nb > 15)
	{
		put_hex(nb / 16, hex, str, i);
		*i += 1;
	}
	str[*i] = hex[nb % 16];
}

void	put_charset(char charset, int n, long *printed_chars)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_putchar(charset, printed_chars);
		i += 1;
	}
}

int	count_nbr_len(long n)
{
	int	len;

	if (n == 0)
		return (1);
	len = 0;
	if (n < 0)
	{
		n *= -1;
		len += 1;
	}
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

void	count_spaces(const char *format, t_flag *info)
{
	info->spaces = ft_atoi(&format[*info->i]);
	if (info->spaces < 0)
		return ;
	while (ft_isdigit(format[*info->i]))
		*info->i += 1;
}

void	count_last_zeros(const char *format, t_flag *info)
{
	*info->i += 1;
	info->dot = 1;
	info->last_zeros = ft_atoi(&format[*info->i]);
	if (info->last_zeros < 0)
		return ;
	while (ft_isdigit(format[*info->i]))
		*info->i += 1;
}
