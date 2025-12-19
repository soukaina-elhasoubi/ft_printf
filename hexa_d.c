/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hexa_d.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sel-haso <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 16:40:08 by sel-haso          #+#    #+#             */
/*   Updated: 2025/12/17 18:51:22 by sel-haso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	hexa_d(unsigned long n, const char *base)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += hexa_d((n / 16), base);
	count += ft_putchar(base[n % 16]);
	return (count);
}
