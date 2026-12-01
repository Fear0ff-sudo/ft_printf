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

static int ft_hexalen(long n)
{
	long i;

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

static long ft_setpadding(const char *s)
{
	int res;
	int i;

	res = 0;
	i = 0;
	while (ft_isinstr(s[i], "-0# +"))
	{
		if (ft_isinstr(s[i], "0"))
		{
			while (ft_isinstr(s[i], "-0# +"))
				i++;
			res = ft_atoi(s + i);
		}
		i++;
	}
	return (res);
}

static int	ft_is_hash(const char *s)
{
	int res;
	int i;

	res = 0;
	i = 0;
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
	int padding;
	int res;

	res = 0;
	padding = ft_setpadding(s);

	// printf("\n DEBUG : padding %d\n", padding);
	res += ft_is_hash(s);
	res += ft_hexalen(n);
	// printf("\n DEBUG : hexalen %d\n", res);
	while (res < padding)
	{
		ft_putchar_cnt('0');
		res++;
	}
	return (res);
}
