/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 12:58:22 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/21 01:42:38 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ra(t_stack **a)
{
	t_stack	*tmp;
	t_stack	*first;

	if (!*a || !(*a)->next)
		return ;
	first = *a;
	*a = (*a)->next;
	tmp = *a;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = first;
	first->next = NULL;
	print_op("ra");
}

void	rb(t_stack **b)
{
	t_stack	*tmp;
	t_stack	*first;

	if (!*b || !(*b)->next)
		return ;
	first = *b;
	*b = (*b)->next;
	tmp = *b;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = first;
	first->next = NULL;
	print_op("rb");
}

void	rra(t_stack **a)
{
	t_stack	*prev;
	t_stack	*last;

	if (!*a || !(*a)->next)
		return ;
	prev = NULL;
	last = *a;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = *a;
	*a = last;
	print_op("rra");
}

void	rrb(t_stack **b)
{
	t_stack	*prev;
	t_stack	*last;

	if (!*b || !(*b)->next)
		return ;
	prev = NULL;
	last = *b;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = *b;
	*b = last;
	print_op("rrb");
}

// void	rrr(t_stack **a, t_stack **b)
// {
// 	if (*a && (*a)->next)
// 		rra(a);
// 	if (*b && (*b)->next)
// 		rrb(b);
// 	print_op("rrr");
// }
//
// void	rr(t_stack **a, t_stack **b)
// {
// 	if (*a && (*a)->next)
// 	{
// 		ra(a);
// 	}
// 	if (*b && (*b)->next)
// 	{
// 		rb(b);
// 	}
// }
