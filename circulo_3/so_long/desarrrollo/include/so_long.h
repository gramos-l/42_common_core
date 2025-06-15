/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 02:35:24 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/15 10:05:10 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# define SO_LONG_H

#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include "../Libft/libft.h"
#include "minilibx-linux/mlx.h"
#include "../include/get_next_line.h"
#include <X11/keysym.h>
#include <X11/X.h>

// ───── DEFINICIONES ─────
#define TILE_SIZE 32

// ───── ESTRUCTURA PRINCIPAL ─────
typedef struct s_game
{
	void	*mlx;
	void	*win;
	char	**map;
	int		map_width;
	int		map_height;
	int		player_x;
	int		player_y;
	int		collectibles;
	int		moves;
	void	*img_wall;
	void	*img_floor;
	void	*img_player;
	void	*img_exit;
	void	*img_collectible;
}	t_game;

// ───── MAPA ─────
char	**read_map(const char *path);
int		validate_map(char **map);
int		is_valid_char(char c);
int		is_rectangular(char **map);
int		check_walls(char **map);
int		check_elements(char **map, int *p, int *e, int *c);
int		map_height(char **map);
int		map_width(char **map);

// ───── JUEGO ─────
void	init_game(t_game *game, char **map);
void	start_game(t_game *game, char *path);
void	end_game(t_game *game, char *msg);

// ───── RENDER ─────
void	load_textures(t_game *game);
void	free_textures(t_game *game);
void	render_map(t_game *game);
void	render_tile(t_game *game, char tile, int x, int y);

// ───── JUGADOR / MOVIMIENTO ─────
void	move_player(t_game *game, int dx, int dy);
int		can_move_to(t_game *game, int y, int x);

// ───── EVENTOS ─────
int		handle_keypress(int keycode, t_game *game);
int		handle_window_close(t_game *game);

// ───── UTILS ─────
void	free_map(char **map);
void	write_number(int n);
void	check_args(int argc, char **argv);


#endif
