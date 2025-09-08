/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_cost.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 00:29:55 by dbinti-m          #+#    #+#             */
/*   Updated: 2025/09/09 00:30:50 by dbinti-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

static void	find_cheapest_costs(t_stack *b, int *cost_a, int *cost_b)
{
	t_stack	*cur;
	int		cheapest;
	int		sum;

	cur = b;
	cheapest = INT_MAX;
	while (cur)
	{
		sum = ft_abs(cur->cost_a) + ft_abs(cur->cost_b);
		if (sum < cheapest)
		{
			cheapest = sum;
			*cost_a = cur->cost_a;
			*cost_b = cur->cost_b;
		}
		cur = cur->next;
	}
}

void	do_cheapest_move(t_stack **a, t_stack **b)
{
	int	cost_a;
	int	cost_b;

	cost_a = 0;
	cost_b = 0;
	find_cheapest_costs(*b, &cost_a, &cost_b);
	do_move(a, b, &cost_a, &cost_b);
}
