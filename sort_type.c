/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 15:23:27 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/21 02:28:59 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	sort_two(t_stack **a)
{
	if ((*a)->value > (*a)->next->value)
		sa(a);
}

void	sort_three(t_stack **a)
{
	int	first;
	int	second;
	int	third;

	if (!*a || !(*a)->next || !(*a)->next->next)
		return ;
	first = (*a)->value;
	second = (*a)->next->value;
	third = (*a)->next->next->value;
	if (first > second && second < third && first < third)
		sa(a);
	else if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first < second && second > third && first < third)
	{
		sa(a);
		ra(a);
	}
	else if (first < second && second > third && first > third)
		rra(a);
}

void	sort_five(t_stack **a, t_stack **b)
{
	int	size;

	size = stack_size(*a);
	if (size == 5)
	{
		send_idx_b(a, b, 0);
		send_idx_b(a, b, 1);
		sort_three(a);
		pa(a, b);
		pa(a, b);
	}
	else if (size == 4)
	{
		send_idx_b(a, b, 0);
		send_idx_b(a, b, 1);
		sort_two(a);
		pa(a, b);
		pa(a, b);
	}
}

void	sort_k(t_stack **a, t_stack **b, int total_size)
{
	t_chunkinfo	info;
	int			calculated_chunk_count;

	info.total_size = total_size;
	info.sorted = stack_indexes_to_array(*a, total_size);
	sort_array(info.sorted, total_size);
	if (total_size <= 100)
		calculated_chunk_count = 5;
	else
		calculated_chunk_count = 14;
	if (calculated_chunk_count == 0 && total_size > 0)
		calculated_chunk_count = 1;
	else if (total_size == 0)
		calculated_chunk_count = 0;
	info.chunk_count = calculated_chunk_count;
	info.chunk_size = (total_size + info.chunk_count - 1)
		/ info.chunk_count;
	info.current_chunk = 0;
	process_chunks(a, b, &info);
	push_back_sorted(a, b);
	free(info.sorted);
}

