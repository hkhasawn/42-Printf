/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 19:13:59 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/15 19:51:34 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static void	handle_format(va_list *ap, char specifier, int *printed_len)
{
	if (specifier == 'c')
		*printed_len += ft_printchar(va_arg(*ap, int));
	else if (specifier == 's')
		*printed_len += ft_printstr(va_arg(*ap, char *));
	else if (specifier == 'i' || specifier == 'd')
		*printed_len += ft_printnbr(va_arg(*ap, int));
	else if (specifier == 'X' || specifier == 'x')
		*printed_len += ft_printhex(va_arg(*ap, unsigned int), specifier);
	else if (specifier == 'u')
		*printed_len += ft_printudecimal(va_arg(*ap, unsigned int));
	else if (specifier == 'p')
		*printed_len += ft_printptr(va_arg(*ap, void *));
	else
	{
		*printed_len += write(1, "%", 1);
		*printed_len += write(1, &specifier, 1);
	}
}

int	ft_printf(const char *s, ...)
{
	int		printed_len;
	va_list	ap;

	if (!s)
		return (-1);
	printed_len = 0;
	va_start(ap, s);
	while (*s)
	{
		if (*s == '%')
		{
			s++;
			if (!*s)
				return (printed_len);
			if (*s == '%')
				printed_len += write(1, "%", 1);
			else
				handle_format(&ap, *s, &printed_len);
		}
		else
			printed_len += write(1, s, 1);
		s++;
	}
	va_end(ap);
	return (printed_len);
}
