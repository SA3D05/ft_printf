/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:13:43 by satifi            #+#    #+#             */
/*   Updated: 2025/11/03 10:40:19 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>
# include <stdio.h>

typedef struct s_flag
{
	int		plus;
	int		reverse;
	int		spaces;
	int		first_zeros;
	int		last_zeros;
	int		one_space;
	int		dot;
	int		is_big;
	int		hash;
	size_t	*i;
}	t_flag;

int		ft_printf(const char *s, ...);

void	put_charset(char charset, int n, size_t *printed_chars);
void	put_zeros(int nbr, size_t *printed_chars, t_flag info);
void	count_spaces(const char *format, t_flag *info);
void	count_last_zeros(const char *format, t_flag *info);
int		count_nbr_len(long nb);
int		count_unbr_len(unsigned long nb);
int		ft_atoi(const char *str);

void	ft_putchar(char c, size_t *printed_chars);
void	ft_putstr(char *str, size_t *printed_chars);
void	ft_putnbr(long n, size_t *printed_chars);
int		parser(const char *format, size_t *i, va_list *args,
			size_t *printed_chars);
void	skip_double_persent(size_t *i, size_t *printed_chars);

void	specifier_d(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_c(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_s(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_u(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_p(va_list *args, size_t *printed_chars, t_flag info);
void	specifier_x(va_list *args, size_t *printed_chars, t_flag info);

void	put_pspaces(void *ptr, size_t *printed_chars, t_flag info);
void	put_reverse_pspaces(void *ptr, size_t *printed_chars, t_flag info);
void	put_pzeros(void *ptr, size_t *printed_chars, t_flag info);
void	put_pdot(void *ptr, size_t *printed_chars, t_flag info);

void	put_ddot(int nbr, size_t *printed_chars, t_flag info);
void	put_reverse_dspaces(int nbr, size_t *printed_chars, t_flag info);
void	put_dspaces(int nbr, size_t *printed_chars, t_flag info);
void	put_dzeros(int nbr, size_t *printed_chars, t_flag info);
void	put_dnumber(int nbr, size_t *printed_chars, t_flag info);

void	put_uzeros(unsigned int nbr, size_t *printed_chars, t_flag info);
void	put_uspaces(unsigned int nbr, size_t *printed_chars, t_flag info);
void	put_reverse_uspaces(unsigned int nbr, size_t *printed_chars,
			t_flag info);
void	put_udot(unsigned int nbr, size_t *printed_chars, t_flag info);
void	put_unumber(unsigned int nbr, size_t *printed_chars);

void	put_xspaces(unsigned int nbr, size_t *printed_chars, t_flag info);
void	put_reverse_xspaces(unsigned int nbr, size_t *printed_chars,
			t_flag info);
void	put_xzeros(unsigned int nbr, size_t *printed_chars, t_flag info);
void	put_xdot(unsigned int nbr, size_t *printed_chars, t_flag info);
void	put_reverse_xdot(unsigned int nbr, size_t *printed_chars, t_flag info);
void	put_phex(unsigned int nb, char *hex, char *str, int *i);
void	put_xhex(unsigned int nb, char *hex, char *str, int *i);

int		ft_strlen(const char *s);
int		specifier_handeler(const char *format, va_list *args,
			size_t *printed_chars, t_flag info);
void	ft_bzero(void *s, size_t n);
char	*ft_uitoa(unsigned int n);
char	*ft_itoa(int n);
int		ft_atoi(const char *str);
int		ft_isdigit(int c);
char	*ft_strdup(const char *s, int n);

#endif