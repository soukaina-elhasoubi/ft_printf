/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sel-haso <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 19:30:04 by sel-haso          #+#    #+#             */
/*   Updated: 2025/12/16 19:52:34 by sel-haso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	i;

	i = 0;
	if (s == NULL)
		return (ft_putstr("(null)"));
	while (s[i] != '\0')
		i++;
	write(1, s, i);
	return (i);
}
/*
#include <stdio.h>
int	main()
{
	printf("%d\n", ft_putstr("Hello"));
	printf("%d\n", ft_putstr("world"));
	printf("%d\n", ft_putstr("!!"));
	printf("%d\n", ft_putstr("Bye"));
}*/
