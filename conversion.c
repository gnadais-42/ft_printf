/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conversion.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <gnadais-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 19:28:57 by gnadais-          #+#    #+#             */
/*   Updated: 2025/11/23 19:59:13 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void conversion(char sign, va_list args)
{
	if (sign == '%')
		ft_putchar_fd('%', 1);
	else if (sign == 'c')
		ft_putchar_fd(va_arg(args, int), 1);
	else if (sign == 's')
		ft_putstr_fd(va_arg(args, char*), 1);
	else if (sign == 'd' || sign == 'i')
		ft_putnbr_fd(va_arg(args, int), 1);
}
