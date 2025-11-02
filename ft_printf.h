/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:13:43 by satifi            #+#    #+#             */
/*   Updated: 2025/11/02 16:30:00 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stdlib.h>
#include <stdio.h>

#include <stdarg.h>
#include <unistd.h>

typedef struct s_flag
{
    int     plus;
    int     reverse;
    int     spaces;
    int     first_zeros;
    int     last_zeros;
    int     one_space;
    int     dot;
    int     is_big;
    int     hash;
}   t_flag;

// main fun
int		ft_printf(const char *s, ...);

// specifiers utils
// void	put_reverse_spaces(int nbr, size_t *printed_chars, t_flag info);
// void	put_spaces(int nbr, size_t *printed_chars, t_flag info);
void	put_charset(char charset, int n, size_t *printed_chars);
void	put_zeros(int nbr, size_t *printed_chars, t_flag info);

// global utils
void	count_spaces(const char *format, size_t *i, t_flag *info);
void	count_last_zeros(const char *format, size_t *i, t_flag *info);
int		count_nbr_len(long nb);
int		count_unbr_len(unsigned long nb);
int		ft_atoi(const char *str);

// void	put_hex(unsigned long nb, char *hex, size_t *printed_chars);
// int		can_handel(char c);
void	ft_putchar(char c, size_t *printed_chars);
// void	handel_hex(void *ptr, size_t *printed_chars);
void	ft_putstr(char *str, size_t *printed_chars);
// void	put_arg(char c, va_list *args, size_t *printed_chars);
void	ft_putnbr(long n, size_t *printed_chars);
int		parser(const char *format, size_t *i, va_list *args, size_t *printed_chars);
void	skip_double_persent(size_t *i, size_t *printed_chars);
void	specifier_d(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_c(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_s(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_u(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_p(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_x(va_list *args, size_t *printed_chars, t_flag info);

int		ft_strlen(const char *s);
int		specifier_handeler(const char *format, size_t *i, va_list *args, size_t *printed_chars, t_flag info);

// libft
void	ft_bzero(void *s, size_t n);
char	*ft_uitoa(unsigned int n);
char	*ft_itoa(int n);
int		ft_atoi(const char *str);
int		ft_isdigit(int c);
 char	*ft_strdup(const char *s, int n);



#endif