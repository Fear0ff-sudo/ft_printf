/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_cnt_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:31:23 by amanet            #+#    #+#             */
/*   Updated: 2026/12/02 00:04:36 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ft_nbrlen(long n)
{
	long	i;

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
	int		res;

	res = 0;
	if (n >= 10)
		res += ft_putnbr_custom(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
	return (res + 1);
}

static int	ft_setpadding(const char *s)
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

static int	ft_pad_zeros_nbr(long nb, const char *s, int res)
{
	int	padding;
	int	len;

	if (ft_has_dot(s))
	{
		padding = ft_get_prec(s);
		len = ft_nbrlen(nb);
		if (padding == 0 && nb == 0)
			return (res);
		while (len < padding)
		{
			ft_putchar_cnt('0');
			len++;
		}
		return (res + len);
	}
	padding = ft_setpadding(s);
	res += ft_nbrlen(nb);
	while (res < padding)
	{
		ft_putchar_cnt('0');
		res++;
	}
	return (res);
}

int	ft_putnbr_cnt(int n, const char *s)
{
	int		res;
	long	nb;

	res = 0;
	nb = (long)n;
	if (nb < 0)
	{
		nb = -nb;
		write(1, "-", 1);
		res++;
	}
	res += ft_space_pad(s, n);
	res += ft_plus_pad(s, n);
	res = ft_pad_zeros_nbr(nb, s, res);
	if (!(ft_has_dot(s) && ft_get_prec(s) == 0 && nb == 0))
		ft_putnbr_custom(nb);
	return (res);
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
