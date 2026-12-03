/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_unsigned_int_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:05:22 by amanet            #+#    #+#             */
/*   Updated: 2026/12/02 00:05:16 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ft_unsigned_nbrlen(unsigned int n)
{
	unsigned int	i;

	i = 1;
	while (n >= 10)
	{
		n /= 10;
		i++;
	}
	return (i);
}

static long	ft_setpadding(const char *s)
{
	int	res;
	int	i;

	res = 0;
	i = 0;
	while (ft_isinstr(s[i], "-0# +"))
	{
		if (ft_isinstr(s[i], "-"))
			return (0);
		if (ft_isinstr(s[i], "0"))
			res = 1;
		i++;
	}
	if (res)
		return (ft_atoi(s + i));
	return (0);
}

static int	ft_put_unsigned_int_custom(unsigned int n)
{
	char			c;
	unsigned int	i;
	unsigned int	temp;

	i = 1;
	temp = n;
	while (temp >= 10)
	{
		temp /= 10;
		i++;
	}
	if (n >= 10)
		ft_put_unsigned_int_custom(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
	return (i);
}

int	ft_put_unsigned_int(unsigned int n, const char *s)
{
	int	res;
	int	padding;

	res = 0;
	if (ft_has_dot(s))
	{
		padding = ft_get_prec(s);
		if (padding == 0 && n == 0)
			return (0);
	}
	else
		padding = ft_setpadding(s);
	res += ft_unsigned_nbrlen(n);
	while (res < padding)
	{
		ft_putchar_cnt('0');
		res++;
	}
	ft_put_unsigned_int_custom(n);
	return (res);
}
