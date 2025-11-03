/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:34:55 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 10:44:14 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	skip_signes(const char *format, t_flag *info)
{
	while (format[*info->i] == '-' || format[*info->i] == '+'
		|| format[*info->i] == '#' || format[*info->i] == ' ')
	{
		if (format[*info->i] == '-')
			info->reverse = 1;
		else if (format[*info->i] == '+')
			info->plus = 1;
		else if (format[*info->i] == '#')
			info->hash = 1;
		*info->i += 1;
	}
}

static void	count_first_zeros(const char *format, t_flag *info)
{
	while (format[*info->i] == '0')
		*info->i += 1;
	info->first_zeros = ft_atoi(&format[*info->i]);
	if (info->first_zeros < 0)
		return ;
	while (ft_isdigit(format[*info->i]))
		*info->i += 1;
}

static void	skip_spaces(const char *format, t_flag *info)
{
	info->one_space = 1;
	while (format[*info->i] == ' ')
		*info->i += 1;
}

int	parser(const char *format, size_t *i, va_list *args, size_t *printed_chars)
{
	t_flag	info;

	ft_bzero(&info, sizeof(info));
	info.i = i;
	if (format[*info.i] == '%')
	{
		ft_putchar('%', printed_chars);
		*info.i += 1;
		return (1);
	}
	if (format[*info.i] == ' ')
		skip_spaces(format, &info);
	skip_signes(format, &info);
	if (format[*info.i] == '0')
		count_first_zeros(format, &info);
	if (ft_isdigit(format[*info.i]))
		count_spaces(format, &info);
	if (format[*info.i] == '.')
		count_last_zeros(format, &info);
	if (!specifier_handeler(format, args, printed_chars, info))
		return (0);
	else
		return (1);
}

int	specifier_handeler(const char *format, va_list *args,
			size_t *printed_chars, t_flag info)
{
	if (format[*info.i] == 'd' || format[*info.i] == 'i')
		specifier_d(args, printed_chars, info);
	else if (format[*info.i] == 'c')
		specifier_c(args, printed_chars, info);
	else if (format[*info.i] == 's')
		specifier_s(args, printed_chars, info);
	else if (format[*info.i] == 'u')
		specifier_u(args, printed_chars, info);
	else if (format[*info.i] == 'p')
		specifier_p(args, printed_chars, info);
	else if (format[*info.i] == 'x')
	{
		info.is_big = 0;
		specifier_x(args, printed_chars, info);
	}
	else if (format[*info.i] == 'X')
	{
		info.is_big = 1;
		specifier_x(args, printed_chars, info);
	}
	*info.i += 1;
	return (1);
}
