/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 18:48:23 by gramos-l          #+#    #+#             */
/*   Updated: 2025/04/14 18:49:04 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_greater(t_stack *a, int b_val, int *pos)
{
	t_stack	*tmp;
	int		curr_pos;
	int		target_val;
	int		target_pos;

	tmp = a;
	curr_pos = 0;
	target_val = __INT_MAX__;
	target_pos = -1;
	while (tmp)
	{
		if (tmp->value > b_val && tmp->value < target_val)
		{
			target_val = tmp->value;
			target_pos = curr_pos;
		}
		tmp = tmp->next;
		curr_pos++;
	}
	*pos = target_pos;
	return (target_pos != -1);
}

static int	find_min_position(t_stack *a)
{
	t_stack	*tmp;
	int		min_val;
	int		pos;
	int		i;

	tmp = a;
	min_val = __INT_MAX__;
	pos = 0;
	i = 0;
	while (tmp)
	{
		if (tmp->value < min_val)
		{
			min_val = tmp->value;
			pos = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (pos);
}

int	get_target_position(t_stack *a, int b_val)
{
	int	target_pos;

	if (find_min_greater(a, b_val, &target_pos))
		return (target_pos);
	return (find_min_position(a));
}

void	move_to_top(t_stack **stack, int pos)
{
	int	size;

	size = stack_size(*stack);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(stack);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rra(stack);
	}
}
