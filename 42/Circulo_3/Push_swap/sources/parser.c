/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 19:08:02 by gramos-l          #+#    #+#             */
/*   Updated: 2025/04/14 18:08:17 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"


/*El string no está vacío.
Solo contiene caracteres válidos:
Dígitos (0-9)
Un único signo + o - al principio (opcional).
No contiene espacios internos ni letras.
Representa un número dentro del rango de int.*/
int	is_valid_input(char *str)
{
	int	i;

	if (!str || !str[0])
		return (0);
	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

/*Lee y divide los argumentos que recibe el programa en números individuales.
Cada número sea correcto, sin letras,' 'mal puestos', ni fuera del rango int.
Comprueba que no haya duplicados antes de añadirlos.
Convierte cada número en un nodo y lo añade a la pila a.*/
void	parse_args(int argc, char **argv, t_stack **a)
{
	int		i;
	int		j;
	long	num;
	char	**split;

	i = 1;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		j = 0;
		while (split[j])
		{
			if (!is_valid_input(split[j]))
				exit(EXIT_FAILURE);
			num = ft_atoi(split[j]);
			if (num < INT_MIN || num > INT_MAX
				|| has_duplicates(*a, (int)num))
				exit(EXIT_FAILURE);
			add_to_stack(a, (int)num);
			j++;
		}
		free_split(split);
		i++;
	}
}
