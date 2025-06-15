/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_checker.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 08:15:16 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/15 09:53:54 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"



int	check_walls(char **map)
{
	int	i;
	int	width;
	int	height;

	width = ft_strlen(map[0]);
	height = 0;
	i = 0;
	while (map[height])
		height++;
	while (i < width)
	{
		if (map[0][i] != '1' || map[height - 1][i] != '1')
			return (0);
		i++;
	}
	i = 0;
	while (i < height)
	{
		if (map[i][0] != '1' || map[i][width - 1] != '1')
			return (0);
		i++;
	}
	return (1);
}

int	check_elements(char **map, int *p, int *e, int *c)
{
	int	y;
	int	x;

	y = 0;
	*p = 0;
	*e = 0;
	*c = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (!is_valid_char(map[y][x]))
				return (0);
			if (map[y][x] == 'P')
				(*p)++;
			else if (map[y][x] == 'E')
				(*e)++;
			else if (map[y][x] == 'C')
				(*c)++;
			x++;
		}
		y++;
	}
	return (*p == 1 && *e == 1 && *c >= 1);
}
