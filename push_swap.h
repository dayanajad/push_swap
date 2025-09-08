/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 01:10:31 by dbinti-m          #+#    #+#             */
/*   Updated: 2025/09/09 02:53:24 by dbinti-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/* */
/* :::      ::::::::   */
/* push_swap.h                                        :+:      :+:    :+:   */
/* +:+ +:+         +:+     */
/* By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/* +#+#+#+#+#+   +#+           */
/* Created: 2025/09/09 01:10:31 by dbinti-m          #+#    #+#             */
/* Updated: 2025/09/09 01:20:00 by dbinti-m         ###   ########.fr       */
/* */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "libft/libft.h"

typedef struct s_stack
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_stack	*next;
}	t_stack;

/* parser.c */
int		parse_args(int ac, char **av, t_stack **a);

/* parse_utils.c */
void	free_split(char **arr);
int		is_number(char *str);
long	ft_atol(const char *str);
int		stack_contains_duplicates(t_stack *stack);

/* indexing.c */
void	index_stack(t_stack *a);

/* swap_operations.c */
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);

/* push_operations.c */
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);

/* rotate_operations.c */
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);

/* reverse_rotate_operations.c */
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

/* stack_utils.c */
t_stack	*new_node(int value);
void	add_back(t_stack **stack, t_stack *new);
int		stack_size(t_stack *stack);
int		is_sorted(t_stack *stack);
void	free_stack(t_stack **stack);

/* sort_small.c */
void	sort_three(t_stack **a);
void	sort_five(t_stack **a, t_stack **b);

/* sort_turk.c */
void	turk_sort(t_stack **a, t_stack **b);

/* move_cost.c & move_execute.c */
void	assign_positions(t_stack *a, t_stack *b);
void	calc_costs(t_stack *a, t_stack *b);
void	do_cheapest_move(t_stack **a, t_stack **b);
void	do_move(t_stack **a, t_stack **b, int *cost_a, int *cost_b);

/* algo_utils.c */
int		find_min_index_pos(t_stack *a);
int		get_target_pos(t_stack *a, int b_index);

#endif
