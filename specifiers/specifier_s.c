/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifier_s.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-31 11:34:25 by satifi            #+#    #+#             */
/*   Updated: 2025-10-31 11:34:25 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	put_dot(char *str, size_t *printed_chars, t_flag info)
{
	char *result;

	if (!str)
	{
		put_charset(' ', info.spaces, printed_chars);
		return ;
	}
	result = ft_strdup(str, info.last_zeros);
	if (info.reverse)
	{
		ft_putstr(result, printed_chars);
		put_charset(' ', info.spaces - ft_strlen(result), printed_chars);
	}
	else
	{
		put_charset(' ', info.spaces - ft_strlen(result), printed_chars);
		ft_putstr(result, printed_chars);
	}
	free(result);
}

static void	put_spaces(char *str, size_t *printed_chars, t_flag info)
{	
	if (!str)
	{
		put_charset(' ', info.spaces - ft_strlen("(null)"), printed_chars);
		ft_putstr(str, printed_chars);
		return ;
	}
	put_charset(' ', info.spaces - ft_strlen(str), printed_chars);
	ft_putstr(str, printed_chars);
}

static void	put_reverse_spaces(char *str, size_t *printed_chars, t_flag info)
{
	if (!str)
	{
		ft_putstr(str, printed_chars);
		put_charset(' ', info.spaces - ft_strlen("(null)"), printed_chars);
		return ;
	}
	ft_putstr(str, printed_chars);
	put_charset(' ', info.spaces - ft_strlen(str), printed_chars);

}

void	specifier_s(va_list *args, size_t *printed_chars, t_flag info)
{
	char	*str;

	str = va_arg(*args, char *);
	if (info.first_zeros)
		info.spaces = info.first_zeros;
	if (info.dot)
		put_dot(str, printed_chars, info);
	else if (info.spaces && !info.reverse)
		put_spaces(str, printed_chars, info);
	else if (info.spaces && info.reverse)
		put_reverse_spaces(str, printed_chars, info);
	else
		ft_putstr(str, printed_chars);
	
}
