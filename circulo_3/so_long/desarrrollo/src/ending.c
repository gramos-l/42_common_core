/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ending.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 08:34:51 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/18 05:23:12 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

void	free_map(char **map)
{
	int	i;
	
	i = 0;
	printf("===> [DEBUG] Liberando mapa..\n");
	if (!map)
		return ;
	while (map[i])
	{
		printf("===> [DEBUG]liberando fila %d: %s\n", i, map[i]);
		free(map[i]);
		i++;
	}
	free(map);
	printf("===> [DEBUG]Mapa liberado\n");
}

void	end_game(t_game *game, char *msg)
{
	printf (" ===> [DEBUG] Llamando a end_game con mensaje: %S\n",(int *)msg);
	if (msg)
	{
		write(1, msg, strlen(msg));
		write(1, "\n", 1);
	}
	if (game->map)
		free_map(game->map);
	if (game->win)
		mlx_destroy_window(game->mlx, game->win);
	if (game->mlx)
		mlx_destroy_display(game->mlx);
	exit(0);
}
