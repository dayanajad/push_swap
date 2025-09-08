#include "push_swap.h"

int	find_min_index_pos(t_stack *a)
{
	int		min_index = INT_MAX;
	int		min_pos = 0;
	int		pos = 0;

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
	t_stack	*cur = a;
	int		target_index = INT_MAX;
	int		target_pos = 0;
	int		pos = 0;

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

