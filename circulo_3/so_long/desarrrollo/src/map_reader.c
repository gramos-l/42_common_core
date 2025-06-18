/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_reader.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/18 04:02:56 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/18 04:36:48 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

char	**load_map_lines(const char *path, int height)
{
	int		fd;
	char	**map;

	fd = open_map(path);
	map = allocate_map(height);
	read_lines(fd, map);
	close(fd);
	return (map);
}

char	**read_map(const char *path)
{
	int		height;
	char	**map;

	height = count_map_lines(path);
	map = load_map_lines(path, height);
	return (map);
}

void	flood_fill(char **map, int y, int x)
{
	if (map[y][x] == '1' || map[y][x] == 'V')
		return;
	if (map[y][x] != 'E')
		map[y][x] = 'V';
	flood_fill(map, y + 1, x);
	flood_fill(map, y - 1, x);
	flood_fill(map, y, x + 1);
	flood_fill(map, y, x - 1);
}

