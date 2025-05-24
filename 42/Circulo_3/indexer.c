/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexer.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 13:48:39 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/21 02:29:21 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	assign_indexes(t_stack *stack, int *array, int size)
{
	int		i;
	t_stack	*tmp;

	i = 0;
	while (i < size)
	{
		tmp = stack;
		while (tmp)
		{
			if (tmp->value == array[i])
			{
				tmp->index = i;
				break ;
			}
			tmp = tmp->next;
		}
		i++;
	}
}

int	*stack_indexes_to_array(t_stack *stack, int size)
{
	int	*arr;
	int	i;

	arr = malloc(sizeof(int) * size);
	if (!arr)
		error_and_exit();
	i = 0;
	while (i < size && stack)
	{
		arr[i] = stack->index;
		stack = stack->next;
		i++;
	}
	return (arr);
}
