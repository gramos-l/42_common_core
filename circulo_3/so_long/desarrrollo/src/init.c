/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 08:21:35 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/18 04:48:07 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

void	init_game(t_game *game, char **map)
{
	int	y;
	int	x;

	game->map = map;
	game->map_width = map_width(map);
	game->map_height = map_height(map);
	game->collectibles = 0;
	game->moves = 0;
	y = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (map[y][x] == 'P')
			{
				game->player_x = x;
				game->player_y = y;
			}
			else if (map[y][x] == 'C')
				game->collectibles++;
			x++;
		}
		y++;
	}
}

void	setup_window_and_render(t_game *game)
{
	game->mlx = mlx_init();
	if (!game->mlx)
		end_game(game, "Error al iniciar mlx");
	game->win = mlx_new_window(game->mlx,
			game->map_width * TILE_SIZE,
			game->map_height * TILE_SIZE,
			"So_long");
	if (!game->win)
		end_game(game, "Error al crear ventana");
	load_textures(game);
	render_map(game);
	mlx_key_hook(game->win, handle_keypress, game);
	mlx_hook(game->win, 17, 0, handle_window_close, game);
}

void	start_game(t_game *game, char *path)
{
	game->map = read_map(path);
	if (!game -> map)
		end_game (game, "error al abrir el mapa");
	printf("===> [DEBUG] mapa leido correctamente\n");
	if (!validate_map(game->map))
		end_game(game, "Mapa inválido\n");
	printf("===> [DEBUG] mapa validado correctamente\n");
	init_game(game, game->map);
	setup_window_and_render(game);
}
