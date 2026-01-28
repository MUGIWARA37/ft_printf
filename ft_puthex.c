/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 13:17:15 by rhlou             #+#    #+#             */
/*   Updated: 2025/11/15 11:29:53 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_low(unsigned long nbr)
{
	char	*base;
	int		cnt;

	base = "0123456789abcdef";
	cnt = 0;
	if (nbr >= 16)
		cnt += ft_puthex_low(nbr / 16);
	cnt += ft_putchar(base[nbr % 16]);
	return (cnt);
}

int	ft_puthex_up(unsigned long nbr)
{
	char	*base;
	int		cnt;

	base = "0123456789ABCDEF";
	cnt = 0;
	if (nbr >= 16)
		cnt += ft_puthex_up(nbr / 16);
	cnt += ft_putchar(base[nbr % 16]);
	return (cnt);
}
