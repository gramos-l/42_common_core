/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 13:16:02 by gramos-l          #+#    #+#             */
/*   Updated: 2025/05/21 02:16:52 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <math.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_chunkinfo
{
	int	*sorted;
	int	total_size;
	int	chunk_count;
	int	chunk_size;
	int	current_chunk;
}	t_chunkinfo;

typedef struct s_limitinfo
{
	int	min;
	int	max;
}	t_limitinfo;

typedef struct s_move_inf
{
	int		total_moves;
	int		a_moves;
	int		b_moves;
	int		a_dir;
	int		b_dir;
	t_stack	*node_b;
}	t_move_info;

typedef struct s_rotations
{
	int	a_up;
	int	b_up;
	int	both_up;
	int	a_down;
	int	b_down;
	int	both_down;
}	t_rotations;

void		sa(t_stack **a);
void		pa(t_stack **a, t_stack **b);
void		pb(t_stack **a, t_stack **b);
void		ra(t_stack **a);
void		rb(t_stack **b);
void		rra(t_stack **a);
void		rrb(t_stack **b);
int			is_valid_input(char *str);
int			ft_atoi(const char *str);
void		error_and_exit(void);
t_stack		*new_stack_node(int value);
int			stack_size(t_stack *stack);
void		free_stack(t_stack *stack);
int			has_duplicates(int *arr, int size);
int			is_stack_sorted(t_stack *stack);
void		print_op(const char *op);
char		*ft_strchr(const char *s, int c);
size_t		ft_strlen(const char *s);
char		*ft_strnew(size_t size);
char		*ft_substr(const char *s, unsigned int start, size_t len);
size_t		ft_countword(const char *s, char c);
char		**ft_split(const char *s, char c);
void		free_split(char **split);
void		swap(int *a, int *b);
int			partition(int *array, int low, int high);
void		quick_sort(int *array, int low, int high);
void		sort_array(int *array, int size);
void		assign_indexes(t_stack *stack, int *array, int size);
t_stack		*init_push_swap(char **args, int *size);
int			count_args(char **args);
int			*parse_args(char **args, int size);
t_stack		*build_stack(int *values, int size);
int			*copy_and_sort(int *original, int size);
void		sort_two(t_stack **a);
void		sort_three(t_stack **a);
void		sort_five(t_stack **a, t_stack **b);
void		sort_k(t_stack **a, t_stack **b, int total_size);
void		process_chunks(t_stack **a, t_stack **b, t_chunkinfo *info);
t_limitinfo	get_limits(t_chunkinfo *chunk);
int			find_nearest_chunk_position(t_stack *stack, t_limitinfo lim);
int			is_in_chunk(t_stack *node, t_limitinfo limit);
void		move_chunk_to_b(t_stack **a, t_stack **b, t_chunkinfo *chunk);
void		push_back_sorted(t_stack **a, t_stack **b);
void		send_idx_b(t_stack **a, t_stack **b, int target_index);
int			has_elements_in_chunk(t_stack *a, t_limitinfo lim);
int			get_node_position(t_stack *stack, int target_index);
int			*stack_indexes_to_array(t_stack *stack, int size);
void		choose_sort(t_stack **a, t_stack **b, int size);
char		**get_args(int argc, char **argv);

#endif
