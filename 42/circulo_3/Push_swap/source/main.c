/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 01:53:02 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/21 02:21:42 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	main(int argc, char **argv)
{
	char	**args;
	t_stack	*a;
	t_stack	*b;
	int		size;

	args = get_args(argc, argv);
	if (!args)
		return (1);
	a = init_push_swap(args, &size);
	if (argc == 2)
		free_split(args);
	b = NULL;
	if (is_stack_sorted(a))
	{
		free_stack(a);
		return (0);
	}
	choose_sort(&a, &b, size);
	free_stack(a);
	free_stack(b);
	return (0);
}

void	choose_sort(t_stack **a, t_stack **b, int size)
{
	if (size == 2)
		sort_two(a);
	else if (size == 3)
		sort_three(a);
	else if (size <= 5)
		sort_five(a, b);
	else
		sort_k(a, b, size);
}

char	**get_args(int argc, char **argv)
{
	if (argc <= 1 || (argc == 2 && !argv[1][0]))
	{
		write(2, "Error\n", 6);
		return (NULL);
	}
	if (argc == 2)
		return (ft_split(argv[1], ' '));
	return (&argv[1]);
}
