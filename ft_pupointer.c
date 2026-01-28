/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pupointer.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 13:17:53 by rhlou             #+#    #+#             */
/*   Updated: 2025/11/20 10:56:35 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putpointer(void *p)
{
	int	cnt;

	cnt = 0;
	if (p == NULL)
	{
		cnt += ft_putstr("(nil)");
	}
	else
	{
		cnt += ft_putstr("0x");
		cnt += ft_puthex_low((unsigned long)p);
	}
	return (cnt);
}
