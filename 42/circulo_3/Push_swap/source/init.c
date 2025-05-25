/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 15:17:24 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/21 02:23:58 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

t_stack	*init_push_swap(char **args, int *size)
{
	int		count;
	int		*original;
	int		*sorted;
	t_stack	*stack;

	count = count_args(args);
	original = parse_args(args, count);
	if (has_duplicates(original, count))
	{
		free(original);
		error_and_exit();
	}
	stack = build_stack(original, count);
	sorted = copy_and_sort(original, count);
	assign_indexes(stack, sorted, count);
	*size = count;
	free(original);
	free(sorted);
	return (stack);
}

int	count_args(char **args)
{
	int	count;

	count = 0;
	while (args[count])
		count++;
	return (count);
}

int	*parse_args(char **args, int size)
{
	int	*values;
	int	i;

	values = malloc(sizeof(int) * size);
	if (!values)
		error_and_exit();
	i = 0;
	while (i < size)
	{
		if (!is_valid_input(args[i]))
		{
			free(values);
			error_and_exit();
		}
		values[i] = ft_atoi(args[i]);
		i++;
	}
	return (values);
}

t_stack	*build_stack(int *values, int size)
{
	t_stack	*stack;
	t_stack	*tail;
	t_stack	*node;
	int		i;

	stack = NULL;
	tail = NULL;
	i = 0;
	while (i < size)
	{
		node = new_stack_node(values[i]);
		if (!node)
		{
			free_stack(stack);
			free(values);
			error_and_exit();
		}
		if (!stack)
			stack = node;
		else
			tail->next = node;
		tail = node;
		i++;
	}
	return (stack);
}

int	*copy_and_sort(int *original, int size)
{
	int	*sorted;
	int	i;

	i = 0;
	sorted = malloc(sizeof(int) * size);
	if (!sorted)
	{
		free(original);
		error_and_exit();
	}
	while (i < size)
	{
		sorted[i] = original[i];
		i++;
	}
	sort_array(sorted, size);
	return (sorted);
}

// int main(int argc, char **argv)
// {
// 	t_stack	*a;
// 	t_stack	*b;
// 	int		size;
// 	char	**args;

// 	a = NULL;
// 	b = NULL;
// 	args = NULL;
// 	if (argc <= 1 || (argc == 2 && !argv[1][0]))
// 	{
// 		write(2, "Error\n", 6);
// 		return (1);
// 	}
// 	if (argc < 2)
// 		return (0);
// 	if (argc == 2)
// 		args = ft_split(argv[1], ' ');
// 	else
// 		args = &argv[1];
// 	a = init_push_swap(args, &size);
// 	if (argc == 2)
// 		free_split(args);
// 	if (is_stack_sorted(a))
// 	{
// 		free_stack(a);
// 		return (0);
// 	}
// 	if (size == 2)
// 		sort_two(&a);
// 	else if (size == 3)
// 		sort_three(&a);
// 	else if (size <= 5)
// 		sort_five(&a, &b);
// 	else
// 		sort_k(&a, &b, size);
// 	free_stack(a);
// 	free_stack(b);
// 	return (0);
// }
