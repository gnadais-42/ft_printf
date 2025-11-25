/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   missing_functions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <gnadais-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:01:18 by gnadais-          #+#    #+#             */
/*   Updated: 2025/11/23 20:15:14 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"

int	ft_putunbr_fd(unsigned int nbr, int fd)
{
	char	digit;
	int		count;

	count = 1;
	if (nbr >= 10)
	{
		digit = (nbr % 10) + '0';
		count += ft_putunbr_fd(nbr / 10, fd);
	}
	else
		digit = nbr + '0';
	ft_putchar_fd(digit, fd);
	return (count);
}


#include <stdio.h>
int	ft_puthex_fd(unsigned int nbr, int fd, char x)
{
	char	c;
	char	format;
	int		count;

	count = 1;
	if (x == 'x')
		format = 'a';
	else
		format = 'A';
	if (nbr >= 16)
		count += ft_puthex_fd(nbr / 16, fd, x);
	if (nbr % 16 > 9)
		c = (nbr % 16 - 10) + format;
	else
		c = nbr % 16 + '0';
	ft_putchar_fd(c, fd);
	return (count);
}

int	main(void)
{
	//printf("%x\n", -10);
	int test = ft_puthex_fd(10, 1, 'x');
	int	test2 = ft_puthex_fd(-10, 1, 'X');
	ft_puthex_fd(0, 1, 'X');
	printf("\n%d\n%d", test, test2);
}
