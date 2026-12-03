/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:05:30 by amanet            #+#    #+#             */
/*   Updated: 2026/12/03 23:40:00 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include "ft_printf_bonus.h"

static int	ft_call_ft(const char *s, va_list args, int *pi)
{
	int		argslen;

	argslen = 0;
	while (s[argslen] && !(ft_isinstr(s[argslen], "cspdiuxX%")))
		argslen++;
	*pi += argslen;
	if (s[argslen] == 'c')
		return (ft_putchar_cnt(va_arg(args, int)));
	else if (s[argslen] == 's')
		return (ft_putstr_prec(va_arg(args, char *), s));
	else if (s[argslen] == 'p')
		return (ft_putvoid(va_arg(args, void *)));
	else if (s[argslen] == 'd' || s[argslen] == 'i')
		return (ft_putnbr_cnt(va_arg(args, int), s));
	else if (s[argslen] == 'u')
		return (ft_put_unsigned_int(va_arg(args, unsigned int), s));
	else if (s[argslen] == 'x')
		return (ft_put_hexa_low(va_arg(args, unsigned int), s));
	else if (s[argslen] == 'X')
		return (ft_put_hexa_up(va_arg(args, unsigned int), s));
	else if (s[argslen] == '%')
		return (ft_putchar_cnt('%'));
	return (0);
}

static int	ft_call_or_print(int *pi, const char *s, va_list args)
{
	int	i;
	int	tempi;
	int	res;
	int	temp;

	i = *pi;
	res = 1;
	if (s[i] == '%' && s[i + 1] != '%')
	{
		tempi = i;
		res = ft_width_pad(s + i + 1, args);
		temp = ft_call_ft(s + i + 1, args, &i);
		res += ft_padding(s + tempi + 1, temp);
		if (s[i + 1])
			i++;
	}
	else if (s[i] == '%' && s[i + 1] == '%')
	{
		ft_putchar_fd(s[i], 1);
		i++;
	}
	else
		ft_putchar_fd(s[i], 1);
	*pi = i + 1;
	return (res);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		i;
	int		res;

	if (!s)
		return (-1);
	i = 0;
	res = 0;
	va_start(args, s);
	while (s[i])
	{
		res += ft_call_or_print(&i, s, args);
	}
	va_end(args);
	return (res);
}
// #include <stdio.h>
//
// int	main(void)
// {
// 	int	ft;
// 	int	real;
//
// 	ft = ft_printf("[%5d][%-5d][%05d][%.3d][%#x][%+d][% d][%8.3s]\n",
// 			42, 42, 42, 42, 42, 42, 42, "hello");
// 	real = printf("[%5d][%-5d][%05d][%.3d][%#x][%+d][% d][%8.3s]\n",
// 			42, 42, 42, 42, 42, 42, 42, "hello");
// 	printf("ft: %d | real: %d\n", ft, real);
// 	return (0);
// }
