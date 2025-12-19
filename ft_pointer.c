/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sel-haso <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 17:00:31 by sel-haso          #+#    #+#             */
/*   Updated: 2025/12/17 18:52:55 by sel-haso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_pointer(va_list args)
{
	unsigned long	p;
	int				count;

	count = 0;
	p = (unsigned long)va_arg(args, void *);
	if (p == 0)
		count += ft_putstr("(nil)");
	else
	{
		count += ft_putstr("0x");
		count += hexa_d(p, "0123456789abcdef");
	}
	return (count);
}
