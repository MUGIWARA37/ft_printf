/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:15:24 by rhlou             #+#    #+#             */
/*   Updated: 2025/11/15 11:30:10 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	int		cnt;
	long	num;
	char	c;

	num = n;
	cnt = 0;
	if (num < 0)
	{
		cnt += ft_putchar('-');
		num = -num;
	}
	if (num > 9)
		cnt += ft_putnbr(num / 10);
	c = (num % 10) + '0';
	cnt += ft_putchar(c);
	return (cnt);
}

int	ft_putnbr_unsigned(unsigned int n)
{
	int	cnt;

	cnt = 0;
	if (n >= 10)
		cnt += ft_putnbr_unsigned(n / 10);
	cnt += ft_putchar((n % 10) + '0');
	return (cnt);
}
