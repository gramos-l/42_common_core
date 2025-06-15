/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/27 13:32:14 by gramos-l          #+#    #+#             */
/*   Updated: 2024/03/22 17:08:07 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_bzero(void *b, size_t len)
{
	unsigned char	*p;
	size_t			i;

	p = b;
	i = 0;
	while (i < len)
	{
		p[i] = 0;
		i++;
	}
}

// int main() {
//     char buffer[10] = "Hello";
//     printf("Buffer antes de bzero: %s\n", buffer);
//     ft_bzero(buffer, 1);
//     printf("Buffer después de bzero: %s\n", buffer);
//     return (0);
// }