/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   more_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 14:07:46 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/20 13:49:11 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	get_min(t_stack *a)
{
	int	min;

	min = a->value;
	while (a)
	{
		if (a->value < min)
			min = a->value;
		a = a->next;
	}
	return (min);
}

int	get_max(t_stack *a)
{
	int	max;

	max = a->value;
	while (a)
	{
		if (a->value > max)
			max = a->value;
		a = a->next;
	}
	return (max);
}

int	find_min_pos(t_stack *a, int min)
{
	int	pos;

	pos = 0;
	while (a)
	{
		if (a->value == min)
			return (pos);
		a = a->next;
		pos++;
	}
	return (0);
}

int	find_insert_pos(t_stack *a, int b_index)
{
	int	pos;

	pos = 0;
	while (a && a->next)
	{
		if (a->index < b_index && a->next->index > b_index)
			return (pos + 1);
		a = a->next;
		pos++;
	}
	return (0);
}
