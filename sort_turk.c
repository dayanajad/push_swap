/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turk.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 01:06:18 by dbinti-m          #+#    #+#             */
/*   Updated: 2025/09/09 01:08:12 by dbinti-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_chunk_to_b(t_stack **a, t_stack **b)
{
	int	size;
	int	pushed;

	size = stack_size(*a);
	pushed = 0;
	while (size > 6 && pushed < size / 2)
	{
		if ((*a)->index <= size / 2)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
	}
}

static void	move_all_back_to_a(t_stack **a, t_stack **b)
{
	while (*b)
	{
		assign_positions(*a, *b);
		calc_costs(*a, *b);
		do_cheapest_move(a, b);
	}
}

static void	final_rotation(t_stack **a)
{
	int	min_pos;
	int	size;

	size = stack_size(*a);
	min_pos = find_min_index_pos(*a);
	if (min_pos <= size / 2)
	{
		while (min_pos > 0)
		{
			ra(a);
			min_pos--;
		}
	}
	else
	{
		min_pos = size - min_pos;
		while (min_pos > 0)
		{
			rra(a);
			min_pos--;
		}
	}
}

void	turk_sort(t_stack **a, t_stack **b)
{
	push_chunk_to_b(a, b);
	while (stack_size(*a) > 3)
		pb(a, b);
	sort_three(a);
	move_all_back_to_a(a, b);
	final_rotation(a);
}
