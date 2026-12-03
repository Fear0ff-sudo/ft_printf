/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:42:05 by amanet            #+#    #+#             */
/*   Updated: 2026/12/01 11:51:26 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_BONUS_H
# define FT_PRINTF_BONUS_H

# include <stdarg.h>
# include "libft/libft.h"

int		ft_putchar_cnt(char c);
int		ft_putstr_cnt(char *s);
int		ft_putnbr_cnt(int n, const char *s);

int		ft_put_unsigned_int(unsigned int n, const char *s);
int		ft_put_hexa_up(int n, const char *s);
int		ft_put_hexa_low(int n, const char *s);
int		ft_putvoid(void *adress);

char	*ft_to_bin(int n);
void	ft_bin_reverse(char *s);

int		ft_isinstr(char c, char *str);
int		ft_padding(const char *s, int len);
int		ft_zero_pad_hexa(int n, const char *s);
int		ft_space_pad(const char *s, int n);
int		ft_plus_pad(const char *s, int n);
int		ft_width_pad(const char *s, va_list args);
int		ft_has_dot(const char *s);
int		ft_get_prec(const char *s);
int		ft_putstr_prec(char *s, const char *fmt);
int		ft_str_prec_len(char *s, const char *fmt);
int		ft_uint_prec_len(unsigned int n, const char *fmt);

int		ft_printf(const char *s, ...);

#endif
