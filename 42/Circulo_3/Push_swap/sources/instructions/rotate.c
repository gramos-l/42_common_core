/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 18:29:22 by gramos-l          #+#    #+#             */
/*   Updated: 2025/04/14 18:33:29 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*first;

	if (a && a->next)
	{
		first = a;
		a = a->next;
		tmp = a;
		while (tmp->next)
			tmp = tmp->next;
		tmp->next = first;
		first->next = NULL;
	}
}

void	rb(t_stack *b)
{
	t_stack	*tmp;
	t_stack	*first;

	if (b && b->next)
	{
		first = b;
		b = b->next;
		tmp = b;
		while (tmp->next)
			tmp = tmp->next;
		tmp->next = first;
		first->next = NULL;
	}
}

void	rr(t_stack *a, t_stack *b)
{
	ra(a);
	rb(b);
}
