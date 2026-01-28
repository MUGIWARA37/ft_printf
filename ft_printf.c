/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:36:56 by rhlou             #+#    #+#             */
/*   Updated: 2025/12/11 13:43:09 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_else(const char **format)
{
	char	buf[2];

	buf[0] = *(*format - 1);
	buf[1] = **format;
	(*format)++;
	return (write(1, buf, 2));
}

static int	hformat(va_list arg, const char **format)
{
	if (**format == '%' && (*format)++)
		return (ft_putchar('%'));
	else if (**format == 'c' && (*format)++)
		return (ft_putchar(va_arg(arg, int)));
	else if (**format == 's' && (*format)++)
		return (ft_putstr(va_arg(arg, char *)));
	else if ((**format == 'd' || **format == 'i') && (*format)++)
		return (ft_putnbr(va_arg(arg, int)));
	else if (**format == 'u' && (*format)++)
		return (ft_putnbr_unsigned(va_arg(arg, unsigned int)));
	else if (**format == 'x' && (*format)++)
		return (ft_puthex_low(va_arg(arg, unsigned int)));
	else if (**format == 'X' && (*format)++)
		return (ft_puthex_up(va_arg(arg, unsigned int)));
	else if (**format == 'p' && (*format)++)
		return (ft_putpointer(va_arg(arg, void *)));
	else
		return (ft_else(format));
	return (0);
}

static int	form_cheker(va_list arg, const char *format, int cntr)
{
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			cntr += hformat(arg, &format);
		}
		else
			cntr += ft_putchar(*format++);
	}
	return (cntr);
}

int	ft_printf(const char *format, ...)
{
	int		cnt;
	va_list	args;
	
	cnt = 0;
	if (write(1, "", 0) == -1 || !format)
		return (-1);
	va_start(args, format);
	cnt = form_cheker(args, format, cnt);
	va_end(args);
	return (cnt);
}
