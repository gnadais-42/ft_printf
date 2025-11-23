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

void	ft_putunbr(unsigned int nbr)
{
	char	digit;

	if (nbr >= 10)
	{
		digit = (nbr % 10) + '0';
		ft_putunbr(nbr / 10);
	}
	else
		digit = nbr + '0';
	ft_putchar_fd(digit, 1);
}

int	main()
{
	ft_putunbr(4000000000);
}
