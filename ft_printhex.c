/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 16:45:44 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/22 11:27:26 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_printhex(unsigned int nb, char spec)
{
	char	*base;
	int		count;

	if (spec == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	count = 0;
	if (nb >= 16)
		count += ft_printhex(nb / 16, spec);
	write(1, &base[nb % 16], 1);
	return (count + 1);
}
/*int	main(void)
{
	int	nb;

	nb = 1024;
	ft_printhex(nb , 'x');
}*/
