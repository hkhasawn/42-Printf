/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 19:15:29 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/16 16:13:12 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printchar(char x);
int	ft_printstr(char *p);
int	ft_printnbr(int nb);
int	ft_printhex(unsigned int nb, char spec);
int	ft_printudecimal(unsigned int nb);
int	ft_printptr(void *p);
int	ft_printf(const char *s, ...);

#endif
