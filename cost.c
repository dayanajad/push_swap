/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 00:07:27 by dbinti-m          #+#    #+#             */
/*   Updated: 2025/09/09 00:31:50 by dbinti-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_positions(t_stack *a, t_stack *b)
{
	t_stack	*cur_a;
	t_stack	*cur_b;
	int		pos;

	cur_a = a;
	cur_b = b;
	pos = 0;
	while (cur_a)
	{
		cur_a->pos = pos++;
		cur_a = cur_a->next;
	}
	pos = 0;
	while (cur_b)
	{
		cur_b->pos = pos++;
		cur_b = cur_b->next;
	}
	cur_b = b;
	while (cur_b)
	{
		cur_b->target_pos = get_target_pos(a, cur_b->index);
		cur_b = cur_b->next;
	}
}

void	calc_costs(t_stack *a, t_stack *b)
{
	t_stack	*cur_b;
	int		size_a;
	int		size_b;

	cur_b = b;
	size_a = stack_size(a);
	size_b = stack_size(b);
	while (cur_b)
	{
		cur_b->cost_b = cur_b->pos;
		if (cur_b->pos > size_b / 2)
			cur_b->cost_b = (size_b - cur_b->pos) * -1;
		cur_b->cost_a = cur_b->target_pos;
		if (cur_b->target_pos > size_a / 2)
			cur_b->cost_a = (size_a - cur_b->target_pos) * -1;
		cur_b = cur_b->next;
	}
}
