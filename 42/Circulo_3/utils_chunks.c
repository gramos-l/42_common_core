/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_chunks.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 14:01:01 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/13 17:00:09 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	process_chunks(t_stack **a, t_stack **b, t_chunkinfo *info)
{
	while (info->current_chunk < info->chunk_count)
	{
		move_chunk_to_b(a, b, info);
		info->current_chunk++;
	}
}

t_limitinfo	get_limits(t_chunkinfo *chunk)
{
	t_limitinfo	limits;
	int			start;
	int			end;

	start = chunk->current_chunk * chunk->chunk_size;
	end = start + chunk->chunk_size - 1;
	if (end >= chunk->total_size)
		end = chunk->total_size - 1;
	limits.min = chunk->sorted[start];
	limits.max = chunk->sorted[end];
	return (limits);
}

int	is_in_chunk(t_stack *node, t_limitinfo limit)
{
	if (node->index >= limit.min && node->index <= limit.max)
		return (1);
	else
		return (0);
}

int	has_elements_in_chunk(t_stack *a, t_limitinfo lim)
{
	while (a)
	{
		if (a->index >= lim.min && a->index <= lim.max)
			return (1);
		a = a->next;
	}
	return (0);
}

int	get_node_position(t_stack *stack, int target_index)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->index == target_index)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (-1);
}
