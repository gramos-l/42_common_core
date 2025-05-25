/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions1.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 11:31:42 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/21 02:32:22 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	print_op(const char *op)
{
	if (op)
	{
		write(1, op, ft_strlen(op));
		write(1, "\n", 1);
	}
}

void	sa(t_stack **a)
{
	int	temp_value;
	int	temp_index;

	if (!*a || !(*a)->next)
		return ;
	temp_value = (*a)->value;
	temp_index = (*a)->index;
	(*a)->value = (*a)->next->value;
	(*a)->index = (*a)->next->index;
	(*a)->next->value = temp_value;
	(*a)->next->index = temp_index;
	print_op("sa");
}

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*tmp;

	if (*b)
	{
		tmp = *b;
		*b = (*b)->next;
		tmp->next = *a;
		*a = tmp;
		print_op("pa");
	}
}

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*tmp;

	if (*a)
	{
		tmp = *a;
		*a = (*a)->next;
		tmp->next = *b;
		*b = tmp;
		print_op("pb");
	}
}

// void	sb(t_stack **b)
// {
// 	int	temp_value;
// 	int	temp_index;

// 	if (!*b || !(*b)->next)
// 		return ;
// 	temp_value = (*b)->value;
// 	temp_index = (*b)->index;
// 	(*b)->value = (*b)->next->value;
// 	(*b)->index = (*b)->next->index;
// 	(*b)->next->value = temp_value;
// 	(*b)->next->index = temp_index;
// 	print_op("sb");
// }

// void	ss(t_stack **a, t_stack **b)
// {
// 	if (*a && (*a)->next)
// 	{
// 		sa(a);
// 	}
// 	if (*b && (*b)->next)
// 	{
// 		sb(b);
// 	}
// }
