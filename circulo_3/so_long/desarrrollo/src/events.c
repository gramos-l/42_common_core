/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 08:33:26 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/15 09:47:24 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

int	handle_keypress(int keycode, t_game *game)
{
	if (keycode == XK_Escape)
	{
		mlx_destroy_window(game->mlx, game->win);
		exit(0);
	}
	else if (keycode == XK_W || keycode == XK_Up)
		move_player(game, 0, -1);
	else if (keycode == XK_S || keycode == XK_Down)
		move_player(game, 0, 1);
	else if (keycode == XK_A || keycode == XK_Left)
		move_player(game, -1, 0);
	else if (keycode == XK_D || keycode == XK_Right)
		move_player(game, 1, 0);
	return (0);
}

int	handle_window_close(t_game *game)
{
	mlx_destroy_window(game->mlx, game->win);
	exit(0);
	return (0);
}
