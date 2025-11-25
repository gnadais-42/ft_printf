/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   putnbr_count.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <gnadais-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 06:34:07 by gnadais-          #+#    #+#             */
/*   Updated: 2025/11/25 06:45:10 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putnbr_count(int nbr)
{
	char	digit;
	long	number;
	int		count;

	number = (long) number;
	count = 1;
	if (number < 0)
	{
		ft_putchar_fd('-', 1);
		number = -number;
		count = 2;
	}
	if (number >= 10)
	{
		digit = nbr % 10 + '0';
		count += ft_putnbr_count(nbr / 10);
	}
	else
		digit = nbr + '0';
	ft_putchar_fd(digit, 1);
	return (count);
}

int	ft_putunbr_count(unsigned int nbr)
{
	char	digit;
	int		count;

	count = 1;
	if (nbr >= 10)
	{
		digit = (nbr % 10) + '0';
		count += ft_putunbr_count(nbr / 10);
	}
	else
		digit = nbr + '0';
	ft_putchar_fd(digit, 1);
	return (count);
}
