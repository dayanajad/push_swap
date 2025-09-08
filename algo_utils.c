/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 00:59:08 by dbinti-m          #+#    #+#             */
/*   Updated: 2025/09/09 01:02:27 by dbinti-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_index_pos(t_stack *a)
{
	int	min_index;
	int	min_pos;
	int	pos;

	min_index = INT_MAX;
	min_pos = 0;
	pos = 0;
	while (a)
	{
		if (a->index < min_index)
		{
			min_index = a->index;
			min_pos = pos;
		}
		a = a->next;
		pos++;
	}
	return (min_pos);
}

int	get_target_pos(t_stack *a, int b_index)
{
	t_stack	*cur;
	int		target_index;
	int		target_pos;
	int		pos;

	cur = a;
	target_index = INT_MAX;
	target_pos = 0;
	pos = 0;
	while (cur)
	{
		if (cur->index > b_index && cur->index < target_index)
		{
			target_index = cur->index;
			target_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
	if (target_index != INT_MAX)
		return (target_pos);
	return (find_min_index_pos(a));
}
