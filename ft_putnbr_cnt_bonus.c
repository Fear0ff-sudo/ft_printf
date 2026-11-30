/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_cnt_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:31:23 by amanet            #+#    #+#             */
/*   Updated: 2026/11/30 15:47:36 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int ft_nbrlen(long n)
{
	long i;

	i = 1;
	while (n >= 10)
	{
		n /= 10;
		i++;
	}
	return (i);
}

static int	ft_putnbr_custom(long n)
{
	char	c;
	int	res;

	res = 0;
	if (n >= 10)
		res += ft_putnbr_custom(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
	return (res + 1);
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
			res = ft_atoi(s + i + 1);
		i++;
	}
	return (res);
}

int	ft_putnbr_cnt(int n, const char *s)
{
	int res;
	long nb;
	int padding;

	res = 0;
	nb = (long)n;
	if (nb < 0)
	{
		nb = -nb;
		write(1, "-", 1);
		res++;
	}
	padding = ft_setpadding(s);
	while (res + ft_nbrlen(nb) < padding)
	{
		ft_putchar_cnt('0');
		res++;
	}
	return (ft_putnbr_custom(nb) + res);
}


// int	main(int argc, char **argv)
// {
// 	if (argc > 1)
// 	{
// 		ft_putnbr_cnt(ft_atoi(argv[1]), 1);
// 		//ft_putnbr_cnt(-2147483648, 1);
// 	}
// 	return (0);
// }
