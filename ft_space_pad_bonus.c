/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_space_pad_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:25:27 by amanet            #+#    #+#             */
/*   Updated: 2026/12/01 11:51:12 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_space_pad(const char *s, int n)
{
	int	res;
	int	i;

	res = 0;
	i = 0;
	while (ft_isinstr(s[i], "-0# +"))
	{
		if (ft_isinstr(s[i], "+"))
			return (0);
		if (ft_isinstr(s[i], " ") && n >= 0)
			res = 1;
		i++;
	}
	if (res)
		return (ft_putchar_cnt(' '));
	return (0);
}
