/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printudecimal.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 18:03:52 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/15 19:41:48 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_printudecimal(unsigned int nb)
{
	char	digits[10];
	int		i;
	int		count;

	i = 0;
	count = 0;
	if (nb == 0)
	{
		write(1, "0", 1);
		return (1);
	}
	while (nb > 0)
	{
		digits[i] = (nb % 10) + '0';
		nb = nb / 10;
		i++;
	}
	while (i > 0)
	{
		i--;
		write(1, &digits[i], 1);
		count++;
	}
	return (count);
}
