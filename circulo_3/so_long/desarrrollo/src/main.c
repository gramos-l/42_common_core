/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 01:16:57 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/18 02:28:33 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"


int main(int argc, char **argv)
{
t_game game;

ft_memset(&game, 0, sizeof(t_game)); // ✅ inicialización segura

check_args(argc, argv);
start_game(&game, argv[1]);
mlx_loop(game.mlx);
return (0);
}
