/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_reader.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/18 04:02:56 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/18 17:50:29 by gramos-l         ###   ########.fr       */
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
/*void	flood_fill(t_game *data, char **map, int x, int y)
{
	if (x < 0 || y < 0 || x >= data->map_dim[0] || y >= data->map_dim[1])
		ft_error("out of borders\n");
	if (map[x][y] == 'E')
		map[x][y] = '1';
	if (map[x][y] == 'C' || map[x][y] == 'E' || map[x][y] == '0'
		|| map[x][y] == 'P')
	{
		map[x][y] = '.';
		flood_fill(data, map, x + 1, y);
		flood_fill(data, map, x - 1, y);
		flood_fill(data, map, x, y + 1);
		flood_fill(data, map, x, y - 1);
	}
}*/
void	flood_fill(char **map, int y, int x)
{
	if (map[y][x] == '1' || map[y][x] == 'V')
		return ;
	map[y][x] = 'V';
	flood_fill(map, y + 1, x);
	flood_fill(map, y - 1, x);
	flood_fill(map, y, x + 1);
	flood_fill(map, y, x - 1);
}


