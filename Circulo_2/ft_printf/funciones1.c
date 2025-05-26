/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funciones1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 15:40:22 by gramos-l          #+#    #+#             */
/*   Updated: 2024/05/28 19:12:32 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_char(int c)
{
	return (write(1, &c, 1));
}

int	ft_str(char s[])
{
	if (!s)
		return (write(1, "(null)", ft_strlen("(null)")));
	return (write(1, s, ft_strlen(s)));
}

int	ft_hex_upper(unsigned long long nb)
{
	char	*base;
	int		counter;

	counter = 0;
	base = "0123456789ABCDEF";
	if (nb >= 16)
	{
		counter += ft_hex_upper(nb / 16);
		counter += ft_char(base[nb % 16]);
	}
	else
		counter += ft_char(base[nb]);
	return (counter);
}

int	ft_hex_low(unsigned long long nb)
{
	char	*base;
	int		counter;

	counter = 0;
	base = "0123456789abcdef";
	if (nb >= 16)
	{
		counter += ft_hex_low(nb / 16);
		counter += ft_char(base[nb % 16]);
	}
	else
		counter += ft_char(base[nb]);
	return (counter);
}

int	ft_ptr(unsigned long long p)
{
	int	result;
	int	hex;

	if (!p)
		return (write (1, "(nil)", 5));
	result = ft_str("0x");
	if (result == -1)
		return (-1);
	hex = ft_hex_low(p);
	if (hex == -1)
		return (-1);
	return (result + hex);
}
