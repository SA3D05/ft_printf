/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-31 11:35:09 by satifi            #+#    #+#             */
/*   Updated: 2025-10-31 11:35:09 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


void skip_double_persent(size_t *i, size_t *printed_chars)
{
	ft_putchar('%', printed_chars);
	*i += 2;
}

int count_nbr_len(long n)
{
	int	len;

	if (n == 0)
		return 1;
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
	return len;
}

int count_unbr_len(unsigned long n)
{
	int	len;

	if (n == 0)
		return 1;
	len = 0;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return len;
}

void count_spaces(const char *format, size_t *i, t_flag *info)
{
	info->spaces = ft_atoi(&format[*i]);
	if (info->spaces < 0)
		return ;
	while (ft_isdigit(format[*i]))
		*i += 1;	
}

void count_last_zeros(const char *format, size_t *i, t_flag *info)
{
		*i += 1;
		info->dot = 1;
		info->last_zeros =  ft_atoi(&format[*i]);
		if (info->last_zeros < 0)
			return ;
		while (ft_isdigit(format[*i]))
			*i += 1;
}
