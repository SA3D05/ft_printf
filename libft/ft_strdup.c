/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-31 11:23:38 by satifi            #+#    #+#             */
/*   Updated: 2025-10-31 11:23:38 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

char	*ft_strdup(const char *s, int n)
{
	int			i;
	char		*result;
	int			len;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	i = 0;
	if (n > len)
		n = len;
	result = malloc(n + 1);
	if (result == NULL)
		return (NULL);
	while (s[i] && i < n)
	{
		result[i] = s[i];
		i++;
	}
	result[i] = '\0';
	return (result);
}
