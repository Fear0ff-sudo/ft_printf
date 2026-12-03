/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_hexa_up_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:20:02 by amanet            #+#    #+#             */
/*   Updated: 2026/12/02 00:08:46 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ft_put_bin_hexa_up(char *n)
{
	int		i;
	int		temp;
	char	c;

	i = 0;
	if (!n)
		return (0);
	while (i < 32)
	{
		temp = 0;
		temp += (1 * (n[i + 3] - '0'));
		temp += (2 * (n[i + 2] - '0'));
		temp += (4 * (n[i + 1] - '0'));
		temp += (8 * (n[i] - '0'));
		if ((temp % 16) > 9)
			c = ((temp % 16) - 9) + ('A' - 1);
		else
			c = (temp % 16) + '0';
		write(1, &c, 1);
		i += 4;
	}
	return (8);
}

static int	ft_put_hexa_up_negative(int n)
{
	int		res;
	char	*bin;

	if (n == -2147483648)
	{
		write(1, "80000000", 8);
		return (8);
	}
	bin = ft_to_bin(n);
	res = ft_put_bin_hexa_up(bin);
	free(bin);
	return (res);
}

static int	ft_put_hexa(int n)
{
	int		i;
	char	c;
	int		temp;

	i = 1;
	if (n < 0)
		return (ft_put_hexa_up_negative(n));
	temp = n;
	while (temp >= 16)
	{
		temp /= 16;
		i++;
	}
	if (n >= 16)
		ft_put_hexa(n / 16);
	if ((n % 16) > 9)
		c = ((n % 16) - 9) + ('A' - 1);
	else
		c = (n % 16) + '0';
	write(1, &c, 1);
	return (i);
}

int	ft_put_hexa_up(int n, const char *s)
{
	int	i;
	int	res;

	i = 0;
	res = 0;
	while (ft_isinstr(s[i], "-0# +"))
	{
		if (ft_isinstr(s[i], "#") && n != 0)
		{
			ft_putstr_cnt("0X");
			break ;
		}
		i++;
	}
	res += ft_zero_pad_hexa(n, s);
	if (!(ft_has_dot(s) && ft_get_prec(s) == 0 && n == 0))
		ft_put_hexa(n);
	return (res);
}
// #include <stdio.h>

// int	main(void)
// {
// 	printf("\n%d", ft_put_hexa_up(0));
// 	return (0);
// }
