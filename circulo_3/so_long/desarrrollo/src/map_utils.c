/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 08:15:16 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/15 10:13:02 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

int	map_width(char **map)
{
	if (!map || !map[0])
		return (0);
	return (ft_strlen(map[0]));
}

int	map_height(char **map)
{
	int	height;

	height = 0;
	while (map && map[height])
		height++;
	return (height);
}

char	**duplicate_map(char **map)
{
	int		height;
	char	**copy;
	int		i;

	height = map_height(map);
	copy = malloc(sizeof(char *) * (height + 1));
	if (!copy)
		return (NULL);
	i = 0;
	while (i < height)
	{
		copy[i] = ft_strdup(map[i]);
		i++;
	}
	copy[i] = NULL;
	return (copy);
}

int	find_player_position(char **map, int *y_out, int *x_out)
{
	int	y;
	int	x;

	y = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (map[y][x] == 'P')
			{
				*y_out = y;
				*x_out = x;
				return (1);
			}
			x++;
		}
		y++;
	}
	return (0);
}

int	is_map_playable(char **map)
{
	char	**copy;
	int		y;
	int		x;

	y = 0;
	copy = duplicate_map(map);
	if (!find_player_position(copy, &y, &x))
		return (free_map(copy), 0);
	flood_fill(copy, y, x);
	while (copy[y])
	{
		x = 0;
		while (copy[y][x])
		{
			if (copy[y][x] == 'C' || copy[y][x] == 'E')
				return (free_map(copy), 0);
			x++;
		}
		y++;
	}
	free_map(copy);
	return (1);
}



