/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 09:19:51 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/19 13:02:19 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

void	check_args(int argc, char **argv)
{
	const char	*filename;
	int			len;

	if (argc != 2)
	{
		write(2, "Uso: ./so_long mapa.ber\n", 25);
		exit(1);
	}
	filename = argv[1];
	len = ft_strlen(filename);
	if (len < 5 || ft_strcmp(filename + len - 4, ".ber") != 0)
	{
		write(2, "Error: el archivo debe tener extensión .ber\n", 45);
		exit(1);
	}
}
