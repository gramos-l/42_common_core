/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 08:19:18 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/19 13:13:42 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

int	can_move_to(t_game *game, int y, int x)
{
	char	tile;

	tile = game->map[y][x];
	if (tile == '1' || (tile == 'E' && game->collectibles > 0))
		return (0);
	return (1);
}

void	move_player(t_game *game, int dx, int dy)
{
	int	new_x;
	int	new_y;

	new_x = game->player_x + dx;
	new_y = game->player_y + dy;
	if (!can_move_to(game, new_y, new_x))
		return ;
	if (game->map[new_y][new_x] == 'C')
		game->collectibles--;
	if (game->map[new_y][new_x] == 'E' && game->collectibles == 0)
	{
		game->moves++;
		write(1, "Movimientos: ", 13);
		write_number(game->moves);
		write(1, "\n", 1);
		end_game(game, "¡Has ganado!\n");
	}
	game->map[game->player_y][game->player_x] = '0';
	game->map[new_y][new_x] = 'P';
	game->player_x = new_x;
	game->player_y = new_y;
	game->moves++;
	write_number(game->moves);
	write(1, "\n", 1);
	render_map(game);
}
