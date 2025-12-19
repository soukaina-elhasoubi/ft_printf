/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_u.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sel-haso <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 18:58:07 by sel-haso          #+#    #+#             */
/*   Updated: 2025/12/17 19:10:30 by sel-haso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr_u(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb > 9)
		count += ft_putnbr_u(nb / 10);
	count += ft_putchar((nb % 10) + '0');
	return (count);
}
/*
#include <stdio.h>
int main(void)
{
        //ft_putnbr(42);
	printf("\n%d\n", ft_putnbr_u(42));
        //ft_putnbr(-2);
	//printf("\n%d\n", ft_putnbr_u(-2));
        //ft_putnbr(-13);
	//printf("\n%d\n", ft_putnbr_u(-13));
        //ft_putnbr(0);
	printf("\n%d\n", ft_putnbr_u(0));
        //ft_putnbr(452);
        printf("\n%d\n", ft_putnbr_u(452));
	printf("\n%d\n", ft_putnbr_u(452578));
	printf("\n%d\n", ft_putnbr_u(75954486));
	return 0;
}
*/
