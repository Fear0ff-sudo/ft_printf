/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_padding_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:09:45 by amanet            #+#    #+#             */
/*   Updated: 2026/11/30 14:26:26 by amanet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_padding(const char *s, int len)
{
	int i;
	int padding;

	i = 0;
	padding = 0;
	while (!(ft_isinstr(s[i], "cspdiuxX")))
	{
		if(ft_isinstr(s[i], "-"))
			padding = ft_atoi(s + i + 1);
		i++;
	}
	while (len < padding)
	{
		len += ft_putchar_cnt(' ');
	}
	return (len);
}
