/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:34:55 by satifi            #+#    #+#             */
/*   Updated: 2025/11/02 20:33:25 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	skip_signes(const char *format, size_t *i, t_flag *info)
{
	while (format[*i] == '-' || format[*i] == '+' || format[*i] == '#' || format[*i] == ' ')
	{
		if (format[*i] == '-')
			info->reverse = 1;
		else if (format[*i] == '+')
			info->plus = 1;
		else if (format[*i] == '#')
			info->hash = 1;
		*i += 1;
	}
}
 // "%05.55d", 1337
static void count_first_zeros(const char *format, size_t *i, t_flag *info)
{
	while (format[*i] == '0')
		*i += 1;
	info->first_zeros = ft_atoi(&format[*i]);
	if (info->first_zeros < 0)
		return ;
	while (ft_isdigit(format[*i]))
		*i += 1;	
}

static void skip_spaces(const char *format, size_t *i, t_flag *info)
{
	info->one_space = 1;
	while (format[*i] == ' ')
		*i += 1;
}

int	parser(const char *format, size_t *i, va_list *args, size_t *printed_chars)
{
	t_flag	info;
	if (format[*i] == '%')
	{
		ft_putchar('%', printed_chars);
		*i += 1;
		return 1;
	}
	ft_bzero(&info, sizeof(info));
	if (format[*i] == ' ')
		skip_spaces(format, i, &info);
	skip_signes(format, i, &info);
	if (format[*i] == '0')
		count_first_zeros(format, i, &info);
	if (ft_isdigit(format[*i]))
		count_spaces(format, i, &info);
	if (format[*i] == '.')
		count_last_zeros(format, i, &info);
	if (!specifier_handeler(format, i, args, printed_chars, info))
		return 0;
	else
		return 1;
}

int	specifier_handeler(const char *format, size_t *i, va_list *args, size_t *printed_chars, t_flag info)
{
	if (format[*i] == 'd' || format[*i] == 'i')
		specifier_d(args, printed_chars, info);
	else if (format[*i] == 'c')
		specifier_c(args, printed_chars, info);
	else if (format[*i] == 's')
		specifier_s(args, printed_chars, info);
	else if (format[*i] == 'u')
		specifier_u(args, printed_chars, info);
	else if (format[*i] == 'p')
		specifier_p(args, printed_chars, info);
	else if (format[*i] == 'x')
	{
		info.is_big = 0;
		specifier_x(args, printed_chars, info);
	}
	else if (format[*i] == 'X')
	{
		info.is_big = 1;
		specifier_x(args, printed_chars, info);
	}
	*i += 1;
	return 1;
}
