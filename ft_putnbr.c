/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sel-haso <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 17:10:45 by sel-haso          #+#    #+#             */
/*   Updated: 2025/12/16 20:41:29 by sel-haso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	long	i;
	int		count;

	count = 0;
	i = nb;
	if (i < 0)
	{
		count += ft_putchar('-');
		i = -i;
	}
	if (i > 9)
	{
		count += ft_putnbr(i / 10);
		i = i % 10;
	}
	if (i >= 0 && i <= 9)
	{
		i = i + '0';
		count += ft_putchar(i);
	}
	return (count);
}
/*
#include <stdio.h>
int main(void)
{
        //ft_putnbr(42);
	printf("\n%d\n", ft_putnbr(42));
        //ft_putnbr(-2);
	printf("\n%d\n", ft_putnbr(-2));
        //ft_putnbr(-13);
	printf("\n%d\n", ft_putnbr(-13));
        //ft_putnbr(0);
	printf("\n%d\n", ft_putnbr(0));
        //ft_putnbr(452);
        printf("\n%d\n", ft_putnbr(452));
	printf("\n%d\n", ft_putnbr(452578));
	return 0;
}*/
