/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 02:35:24 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/19 16:49:17 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <stdio.h>
# include <string.h>
# include <X11/keysym.h>
# include <X11/X.h>

# include "../Libft/libft.h"
# include "minilibx-linux/mlx.h"
# include "../GNL/get_next_line.h"

// ───── DEFINICIONES ─────
# define TILE_SIZE 32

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
int		map_height(char **map);
int		map_width(char **map);
int		is_valid_char(char c);
int		is_rectangular(char **map);
int		check_walls(char **map);
int		check_elements(char **map, int *p, int *e, int *c);
int		validate_map(char **map);

// ───── LECTURA DE MAPA ─────
int		count_map_lines(const char *path);
int		open_map(const char *path);
char	**allocate_map(int height);
void	read_lines(int fd, char **map);

// ───── UTILIDADES DE MAPA ─────
char	**duplicate_map(char **map);
int		find_player_position(char **map, int *y, int *x);
int		is_map_playable(char **map);
void	flood_fill(char **map, int y, int x);

// ───── JUEGO ─────
void	start_game(t_game *game, char *path);
void	init_game(t_game *game, char **map);
void	end_game(t_game *game, char *msg);

// ───── TEXTURAS Y RENDER ─────
void	load_textures(t_game *game);
void	free_textures(t_game *game);
void	render_map(t_game *game);
void	render_tile(t_game *game, char tile, int x, int y);

// ───── MOVIMIENTO Y JUGADOR ─────
void	move_player(t_game *game, int dx, int dy);
int		can_move_to(t_game *game, int y, int x);

// ───── EVENTOS ─────
int		handle_keypress(int keycode, t_game *game);
int		handle_window_close(t_game *game);

// ───── UTILS ─────
void	write_number(int n);
void	check_args(int argc, char **argv);
void	free_map(char **map);
void	error_exit(const char *msg);
int		iterator_copy(char **copy);
void	free_map_copy(char **copy);

#endif
