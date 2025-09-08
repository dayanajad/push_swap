#include "push_swap.h"

void	turk_sort(t_stack **a, t_stack **b)
{
	int	size = stack_size(*a);
	int	pushed = 0;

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
	while (stack_size(*a) > 3)
		pb(a, b);
	sort_three(a);
	while (*b)
	{
		assign_positions(*a, *b);
		calc_costs(*a, *b);
		do_cheapest_move(a, b);
	}
	// final rotation to put smallest at top
	int	min_pos = find_min_index_pos(*a);
	if (min_pos <= stack_size(*a) / 2)
		while (min_pos--)
			ra(a);
	else
	{
		min_pos = stack_size(*a) - min_pos;
		while (min_pos--)
			rra(a);
	}
}

