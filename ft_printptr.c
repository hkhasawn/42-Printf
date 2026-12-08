/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 18:08:27 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/15 19:42:32 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	put_hex(unsigned long n)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 1;
	if (n >= 16)
		count += put_hex(n / 16);
	write(1, &base[n % 16], 1);
	return (count);
}

int	ft_printptr(void *p)
{
	unsigned long	n;

	n = (unsigned long)p;
	if (!n)
		return (write(1, "(nil)", 5));
	write(1, "0x", 2);
	return (2 + put_hex(n));
}
