/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_padding_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:09:45 by amanet            #+#    #+#             */
/*   Updated: 2026/12/01 12:32:00 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_padding(const char *s, int len)
{
	int	i;
	int	padding;
	int	has_minus;

	i = 0;
	padding = 0;
	has_minus = 0;
	while (ft_isinstr(s[i], "-0# +"))
	{
		if (ft_isinstr(s[i], "-"))
			has_minus = 1;
		i++;
	}
	if (has_minus)
		padding = ft_atoi(s + i);
	while (len < padding)
		len += ft_putchar_cnt(' ');
	return (len);
}
