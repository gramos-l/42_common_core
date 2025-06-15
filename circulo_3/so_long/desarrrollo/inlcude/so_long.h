/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 02:35:24 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/15 02:35:29 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

// ──────🧩 LIBRERÍAS ──────
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include "../minilibx-linux/mlx.h"
# include "../libft/libft.h"
# include "../gnl/get_next_line.h"
# include <X11/keysym.h>
# include <X11/X.h>

// ──────⚙️ DEFINES ──────
# define TILE_SIZE 32

// ──────🎮 ESTRUCTURA PRINCIPAL ──────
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

// ──────🔍 MAPA ──────
char	**read_map(const char *path);
int		map_height(char **map);
int		map_width(char **map);

int		validate_map(char **map);
int		is_rectangular(char **map);
int		check_walls(char **map);
int		check_elements(char **map, int *p, int *e, int *c);
int		is_valid_char(char c);

// ──────🕹️ GAME ──────
void	init_game(t_game *game, char **map);
void	start_game(t_game *game);
void	end_game(t_game *game, char *msg);

// ──────🏃 MOVIMIENTO ──────
void	move_player(t_game *game, int dx, int dy);
void	check_collectible(t_game *game, int y, int x);
int		can_move_to(t_game *game, int y, int x);

// ──────⌨️ EVENTOS ──────
int		handle_keypress(int keycode, t_game *game);
int		handle_window_close(t_game *game);

// ──────🖼️ RENDERIZADO ──────
void	render_map(t_game *game);
void	render_tile(t_game *game, char tile, int x, int y);

// ──────📦 TEXTURAS ──────
void	load_textures(t_game *game);
void	free_textures(t_game *game);

// ──────🧹 UTILS ──────
void	free_map(char **map);
void	free_all(t_game *game);
void	print_error(char *msg);
void	exit_with_error(char *msg, t_game *game);

#endif
