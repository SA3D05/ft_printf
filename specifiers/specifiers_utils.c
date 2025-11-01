/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   specifiers_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-31 11:34:14 by satifi            #+#    #+#             */
/*   Updated: 2025-10-31 11:34:14 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	put_charset(char charset, int n, size_t *printed_chars)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_putchar(charset, printed_chars);
		i += 1;
	}
}

void	put_zeros(int nbr, size_t *printed_chars, t_flag info)
{
	int		zeros;
	char	*result;

	result = ft_itoa(nbr);
	zeros = info.first_zeros - count_nbr_len(nbr) - info.plus;
	if (info.plus)
		ft_putchar('+', printed_chars);
	put_charset('0',  zeros, printed_chars);
	if (nbr != 0)
		ft_putstr(result, printed_chars);
	free(result);
}
