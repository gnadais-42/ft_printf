/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <gnadais-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 18:58:08 by gnadais-          #+#    #+#             */
/*   Updated: 2025/11/23 18:58:11 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int printf(const char *format, ...)
{
  va_list args;

  va_start(args, format);
  while (*format)
  {
    if(*format == '%')
    {
      format++;
      conversion(format, args);
    }
    if(*format)
      format++;
  }
  va_end(args)
}
