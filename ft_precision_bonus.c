/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_precision_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 23:40:00 by amanet            #+#    #+#             */
/*   Updated: 2026/12/03 23:40:00 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_has_dot(const char *s)
{
	int	i;

	i = 0;
	while (s[i] && !ft_isinstr(s[i], "cspdiuxX%"))
	{
		if (s[i] == '.')
			return (1);
		i++;
	}
	return (0);
}

int	ft_get_prec(const char *s)
{
	int	i;

	i = 0;
	while (s[i] && !ft_isinstr(s[i], "cspdiuxX%"))
	{
		if (s[i] == '.')
			return (ft_atoi(s + i + 1));
		i++;
	}
	return (0);
}

int	ft_putstr_prec(char *s, const char *fmt)
{
	int	i;
	int	has_dot;
	int	prec;

	has_dot = ft_has_dot(fmt);
	prec = ft_get_prec(fmt);
	if (!s)
	{
		if (has_dot && prec < 6)
			return (0);
		write(1, "(null)", 6);
		return (6);
	}
	i = 0;
	while (s[i] && (!has_dot || i < prec))
	{
		write(1, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_str_prec_len(char *s, const char *fmt)
{
	int	len;
	int	prec;

	if (!s)
	{
		if (ft_has_dot(fmt) && ft_get_prec(fmt) < 6)
			return (0);
		return (6);
	}
	len = (int)ft_strlen(s);
	prec = ft_get_prec(fmt);
	if (ft_has_dot(fmt) && prec < len)
		return (prec);
	return (len);
}

int	ft_uint_prec_len(unsigned int n, const char *fmt)
{
	int	len;
	int	prec;

	if (ft_has_dot(fmt) && ft_get_prec(fmt) == 0 && n == 0)
		return (0);
	len = 1;
	while (n >= 10)
	{
		n /= 10;
		len++;
	}
	prec = ft_get_prec(fmt);
	if (ft_has_dot(fmt) && prec > len)
		return (prec);
	return (len);
}
