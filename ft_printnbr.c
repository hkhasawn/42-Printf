/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:46:16 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/15 19:43:37 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_printnbr(int nb)
{
	int		count;
	char	c;

	count = 0;
	if (nb < 0)
	{
		write(1, "-", 1);
		count++;
		if (nb == -2147483648)
			return (count + write(1, "2147483648", 10));
		nb = -nb;
	}
	if (nb >= 10)
		count += ft_printnbr(nb / 10);
	c = (nb % 10) + '0';
	write(1, &c, 1);
	count++;
	return (count);
}
/*
int main ()
{
	int nb = 555555;
	ft_printnbr(nb);
}*/
