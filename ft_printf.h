/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 10:25:35 by satifi            #+#    #+#             */
/*   Updated: 2025/10/22 10:25:39 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include "libft/libft.h"
#include <stdlib.h>
#include <stdio.h>

#include <stdarg.h>
#include <unistd.h>

typedef struct s_flag
{
    int     plus;
    int     reverse;
    int     spaces;
    int     zeros;
    int     one_space;
    int     dot;
    int     no_zero;

}   t_flag;


int ft_printf(const char *s, ...);
void put_hex(unsigned long nb, char *hex, size_t *printed_chars);
int can_handel(char c);
void put_char(char c, size_t *printed_chars);
void handel_hex(void *ptr, size_t *printed_chars);
void put_str(char *str, size_t *printed_chars);
void put_arg(char c, va_list *args, size_t *printed_chars);
void put_nbr(long n, size_t *printed_chars);
int after_persent(const char *format, size_t *i, va_list *args, size_t *printed_chars);
void skip_doble_persent(size_t *i, size_t *printed_chars);
int count_len(int nb);
void	specifier_d(va_list *args, size_t *printed_chars, t_flag info);



#endif