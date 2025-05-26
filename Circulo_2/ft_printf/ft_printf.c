/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/28 19:13:24 by gramos-l          #+#    #+#             */
/*   Updated: 2024/06/04 14:58:26 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	identifier(va_list parameter, char complete_str)
{
	int	counter;

	counter = 0;
	if (complete_str == 'c')
		counter += ft_char(va_arg(parameter, int));
	else if (complete_str == 's')
		counter += ft_str(va_arg(parameter, char *));
	else if (complete_str == 'p')
		counter += ft_ptr(va_arg(parameter, unsigned long));
	else if (complete_str == 'd')
		counter += ft_int(va_arg(parameter, int));
	else if (complete_str == 'i')
		counter += ft_int(va_arg(parameter, int));
	else if (complete_str == 'u')
		counter += ft_uint(va_arg(parameter, unsigned int));
	else if (complete_str == 'x')
		counter += ft_hex_low(va_arg(parameter, unsigned int));
	else if (complete_str == 'X')
		counter += ft_hex_upper(va_arg(parameter, unsigned int));
	else if (complete_str == '%')
		counter += ft_char(complete_str);
	return (counter);
}

int	ft_printf(char const *str_entero, ...)
{
	int		counter;
	va_list	parameter;
	char	complete_str;

	counter = 0;
	va_start(parameter, str_entero);
	while (*str_entero)
	{
		if (*str_entero == '%')
		{
			str_entero++;
			complete_str = *str_entero;
			counter += identifier(parameter, complete_str);
		}
		else
		{
			counter += ft_char(*str_entero);
		}
		str_entero++;
	}
	va_end(parameter);
	return (counter);
}
