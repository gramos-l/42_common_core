/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 18:25:37 by gramos-l          #+#    #+#             */
/*   Updated: 2025/04/14 18:29:10 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *a)
{
	int	temp;

	if (a && a->next)
	{
		temp = a->value;
		a->value = a->next->value;
		a->next->value = temp;
	}
}

void	sb(t_stack *b)
{
	int	temp;

	if (b && b->next)
	{
		temp = b->value;
		b->value = b->next->value;
		b->next->value = temp;
	}
}


void	ss(t_stack *a, t_stack *b)
{
	sa(a);
	sb(b);
}
