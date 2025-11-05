/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handelhex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 15:05:50 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 15:13:46 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

void	ft_handelhex(unsigned int nbr, char *result, t_flag info)
{
	int	i;

	i = 0;
	if (info.is_big)
		put_hex(nbr, "0123456789ABCDEF", result, &i);
	else
		put_hex(nbr, "0123456789abcdef", result, &i);
}
