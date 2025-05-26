/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 01:16:57 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/26 02:35:11 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../desarrrollo/minilibx-linux/mlx.h"

int	main(void)
{
	void	*mlx;
	void	*win;

	mlx = mlx_init();
	if (!mlx)
		return (1);
	win = mlx_new_window(mlx, 800, 600, "hola mundo");
	if (!win)
		return (1);
	mlx_loop(mlx);
	return (0);
}

/*ahora para proceder a cerrar la ventana generada desde el main, vamos a
necesitar unos headers extra:
X11/keysym.h
stdlib
vamos a necesitar hacer uso de una funcion auxiliar:close_window
	en esta funcion vamos a necesitar XK_Escape; exit y mlx_destroy_display(mlx)
a esta nueva funcion la vamos a llamar desde el main justo debajo de la 
creacion de la ventana "win = mlx_new_window"
una vez hecho esto estamos enlazando close_window a los eventos del teclado*/

/*para leer un aarchivo .ber
necestiamos obviamente una funcion auxiliar read_map,
en la que haremos uso de get_next_line para dividir el archivo.ber 
en las diferentes lineas que componen el archivo .ber
esta nueva funcion debe ir ubicada antes de mlx_loop */

/*vale ahora vamos con el tema ddel mapa:
convertir el .ber en una matriz 2d,
validacion de elementos,
dar texturas a los caracteres,
hacer el renderizado en la ventana*/




