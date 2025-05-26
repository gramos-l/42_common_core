/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funciones2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 19:43:01 by gramos-l          #+#    #+#             */
/*   Updated: 2024/05/28 19:13:01 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_uint(unsigned int nb)
{
	int	counter;

	counter = 0;
	if (nb > 9)
	{
		counter += ft_uint(nb / 10);
		counter += ft_char((nb % 10) + '0');
	}
	else
		counter += ft_char(nb + '0');
	return (counter);
}

int	ft_int(int nb)
{
	unsigned int	num;
	int				counter;

	num = nb;
	counter = 0;
	if (nb == -2147483648)
		return (write (1, "-2147483648", 11));
	if (nb < 0)
	{
		num *= -1;
		counter += ft_char('-');
	}
	if (num > 9)
	{
		counter += ft_int(num / 10);
		counter += ft_char((num % 10) + '0');
	}
	else
		counter += ft_char(num + '0');
	return (counter);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
