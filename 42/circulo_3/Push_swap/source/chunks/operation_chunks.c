/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_chunks.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 14:01:01 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/21 02:00:07 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	move_chunk_to_b(t_stack **a, t_stack **b, t_chunkinfo *chunk)
{
	t_limitinfo	lim;

	if (!a || !*a || !b || !chunk)
		return ;
	lim = get_limits(chunk);
	while (has_elements_in_chunk(*a, lim))
	{
		if (is_in_chunk(*a, lim))
		{
			pb(a, b);
			if ((*b)->index < (lim.min + lim.max) / 2)
				rb(b);
		}
		else
		{
			if (find_nearest_chunk_position(*a, lim))
				ra(a);
			else
				rra(a);
		}
	}
}

void	push_back_sorted(t_stack **a, t_stack **b)
{
	int	expected;
	int	pos;
	int	size;

	expected = stack_size(*a) + stack_size(*b) - 1;
	while (*b)
	{
		pos = get_node_position(*b, expected);
		size = stack_size(*b);
		while ((*b)->index != expected)
		{
			if (pos <= size / 2)
				rb(b);
			else
				rrb(b);
			pos = get_node_position(*b, expected);
		}
		pa(a, b);
		expected--;
	}
}

void	send_idx_b(t_stack **a, t_stack **b, int target_index)
{
	int	pos;
	int	size;

	if (!a || !*a || !b)
		return ;
	pos = get_node_position(*a, target_index);
	if (pos == -1)
		return ;
	size = stack_size(*a);
	while ((*a)->index != target_index)
	{
		if (pos <= size / 2)
			ra(a);
		else
			rra(a);
		pos = get_node_position(*a, target_index);
		size = stack_size(*a);
	}
	pb(a, b);
}

int	find_nearest_chunk_position(t_stack *stack, t_limitinfo lim)
{
	int		top;
	int		bottom;
	t_stack	*tmp;

	top = 0;
	tmp = stack;
	while (tmp && !is_in_chunk(tmp, lim))
	{
		top++;
		tmp = tmp->next;
	}
	bottom = 0;
	tmp = stack;
	while (tmp)
	{
		if (is_in_chunk(tmp, lim))
			break ;
		bottom++;
		tmp = tmp->next;
	}
	if (top <= (stack_size(stack) - bottom))
		return (1);
	return (0);
}
