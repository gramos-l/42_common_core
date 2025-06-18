/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_validator.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 06:36:09 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/18 05:18:28 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

int	is_rectangular(char **map)
{
	int	width;
	int	i;

	i = 0;
	width = ft_strlen(map[0]);
	while (map[i])
	{
		if ((int)ft_strlen(map[i]) != width)
			return (0);
		i++;
	}
	return (1);
}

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

int	validate_map(char **map)
{
	int	p;
	int	e;
	int	c;

	if (!is_rectangular(map))
	{
		write(2, "Error: el mapa no es rectangular\n", 34);
		return (0);
	}
	if (!check_walls(map))
	{
		write(2, "Error: el mapa no está cerrado por muros\n", 42);
		return (0);
	}
	if (!check_elements(map, &p, &e, &c))
	{
		write(2, "Error: el mapa debe tener 1P, 1E y al menos 1C\n", 47);
		return (0);
	}
	if (!is_map_playable(map))
	{
		write(2, "Error: no hay un camino calido entre p, c y e\n", 47);
		return (0);
	}
	return (1);
}

int	is_valid_char(char c)
{
	return (c == '0' || c == '1' || c == 'P' || c == 'E' || c == 'C');
}


