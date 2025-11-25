/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <gnadais-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 19:01:35 by gnadais-          #+#    #+#             */
/*   Updated: 2025/11/23 19:03:57 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	ft_putchar_count(char c);
int	ft_putstr_count(char *str);
int	ft_putnbr_count(int nbr);
int	ft_putunbr_count(unsigned int nbr);
int	ft_puthex_count(unsigned int nbr, char format);
int	ft_putptr_count(void *ptr);
int	conversion(char sign, va_list args);

#endif
