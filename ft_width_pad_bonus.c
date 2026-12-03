/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_width_pad_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 23:10:00 by amanet            #+#    #+#             */
/*   Updated: 2026/12/03 23:40:00 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ft_num_len(unsigned long n, unsigned long base)
{
	int	len;

	len = 1;
	while (n >= base)
	{
		n /= base;
		len++;
	}
	return (len);
}

static int	ft_int_len(int n, const char *s)
{
	int		i;
	int		sign;
	int		digits;
	long	nb;

	sign = 0;
	nb = (long)n;
	if (nb < 0)
	{
		nb = -nb;
		sign = 1;
	}
	i = 0;
	while (!sign && ft_isinstr(s[i], "-0# +"))
	{
		if (s[i] == ' ' || s[i] == '+')
			sign = 1;
		i++;
	}
	digits = ft_num_len((unsigned long)nb, 10);
	if (ft_has_dot(s) && ft_get_prec(s) == 0 && nb == 0)
		digits = 0;
	else if (ft_has_dot(s) && ft_get_prec(s) > digits)
		digits = ft_get_prec(s);
	return (sign + digits);
}

static int	ft_hexa_len(int n, const char *s)
{
	int	i;
	int	hash;
	int	digits;

	i = 0;
	hash = 0;
	while (n != 0 && ft_isinstr(s[i], "-0# +"))
	{
		if (s[i] == '#')
			hash = 2;
		i++;
	}
	if (n < 0)
		digits = 8;
	else
		digits = ft_num_len((unsigned long)n, 16);
	if (ft_has_dot(s) && ft_get_prec(s) == 0 && n == 0)
		digits = 0;
	else if (ft_has_dot(s) && ft_get_prec(s) > digits)
		digits = ft_get_prec(s);
	return (hash + digits);
}

static int	ft_arg_len(char spec, const char *s, va_list args)
{
	void	*ptr;

	if (spec == 'c')
		return (1);
	if (spec == 's')
		return (ft_str_prec_len(va_arg(args, char *), s));
	if (spec == 'p')
	{
		ptr = va_arg(args, void *);
		if (!ptr)
			return (5);
		return (2 + ft_num_len((unsigned long)ptr, 16));
	}
	if (spec == 'd' || spec == 'i')
		return (ft_int_len(va_arg(args, int), s));
	if (spec == 'u')
		return (ft_uint_prec_len(va_arg(args, unsigned int), s));
	return (ft_hexa_len(va_arg(args, unsigned int), s));
}

int	ft_width_pad(const char *s, va_list args)
{
	va_list	copy;
	int		i;
	int		width;
	int		zero;

	i = 0;
	zero = 0;
	while (ft_isinstr(s[i], "-0# +"))
	{
		if (s[i] == '-')
			return (0);
		zero = (s[i++] == '0' || zero) && !ft_has_dot(s);
	}
	width = ft_atoi(s + i);
	while (s[i] && !ft_isinstr(s[i], "cspdiuxX"))
		i++;
	if (width <= 0 || !s[i] || (zero && ft_isinstr(s[i], "diuxX")))
		return (0);
	va_copy(copy, args);
	width -= ft_arg_len(s[i], s, copy);
	va_end(copy);
	i = 0;
	while (i < width)
		i += ft_putchar_cnt(' ');
	return (i);
}
