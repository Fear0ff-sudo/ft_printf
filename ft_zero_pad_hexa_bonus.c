/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_zero_pad_hexa_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:11:05 by amanet            #+#    #+#             */
/*   Updated: 2026/12/01 10:35:35 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ft_hexalen(long n)
{
	long	i;

	i = 1;
	if (n < 0)
		return (8);
	while (n >= 16)
	{
		n /= 16;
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

static int	ft_is_hash(int n, const char *s)
{
	int	res;
	int	i;

	res = 0;
	i = 0;
	if (n == 0)
		return (0);
	while (ft_isinstr(s[i], "-0# +"))
	{
		if (ft_isinstr(s[i], "#"))
			res = 2;
		i++;
	}
	return (res);
}

int	ft_zero_pad_hexa(int n, const char *s)
{
	int	padding;
	int	res;
	int	hash;

	hash = ft_is_hash(n, s);
	if (ft_has_dot(s))
	{
		padding = ft_get_prec(s);
		if (padding == 0 && n == 0)
			return (hash);
		res = ft_hexalen(n);
	}
	else
	{
		padding = ft_setpadding(s);
		res = hash + ft_hexalen(n);
		hash = 0;
	}
	while (res < padding)
	{
		ft_putchar_cnt('0');
		res++;
	}
	return (res + hash);
}
