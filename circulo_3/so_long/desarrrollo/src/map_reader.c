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

void	flood_fill(t_game *game, int move_x, int move_y)
{
	if (move_x < 0 || move_y < 0 || move_x >= game->colum
		|| move_y >= game->row || game->mapcopy[move_x][move_y] == '1'
			|| game->mapcopy[move_x][move_y] == 'X')
		return ;
	if (((game->mapcopy[move_x + 1][move_y] == 'E')
		|| (game->mapcopy[move_x - 1][move_y] == 'E'))
		&& ((game->mapcopy[move_x][move_y + 1] == '1')
			|| (game->mapcopy[move_x][move_y - 1] == '1')))
		return ;
	if (((game->mapcopy[move_x][move_y + 1] == 'E')
		|| (game->mapcopy[move_x][move_y - 1] == 'E'))
		&& ((game->mapcopy[move_x + 1][move_y] == '1')
		|| (game->mapcopy[move_x - 1][move_y] == '1')))
		return ;
	if (game->mapcopy[move_x][move_y] == 'E' ||
		game->mapcopy[move_x][move_y] == 'C')
		game->mapcopy[move_x][move_y] = '0';
	game->mapcopy[move_x][move_y] = 'X';
	flood_fill(game, move_x - 1, move_y);
	flood_fill(game, move_x + 1, move_y);
	flood_fill(game, move_x, move_y - 1);
	flood_fill(game, move_x, move_y + 1);
}
