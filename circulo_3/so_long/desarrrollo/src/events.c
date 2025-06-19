/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 08:33:26 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/19 13:34:43 by gramos-l         ###   ########.fr       */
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
	else if (keycode == XK_W || keycode == XK_Up || keycode == XK_w)
		move_player(game, 0, -1);
	else if (keycode == XK_S || keycode == XK_Down || keycode == XK_s)
		move_player(game, 0, 1);
	else if (keycode == XK_A || keycode == XK_Left || keycode == XK_a)
		move_player(game, -1, 0);
	else if (keycode == XK_D || keycode == XK_Right || keycode == XK_d)
		move_player(game, 1, 0);
	return (0);
}

int	handle_window_close(t_game *game)
{
	mlx_destroy_window(game->mlx, game->win);
	exit(0);
	return (0);
}
