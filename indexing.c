#include "push_swap.h"

void	index_stack(t_stack *a)
{
	t_stack	*cur;
	t_stack	*tmp;
	int		index;

	cur = a;
	while (cur)
	{
		index = 0;
		tmp = a;
		while (tmp)
		{
			if (cur->value > tmp->value)
				index++;
			tmp = tmp->next;
		}
		cur->index = index;
		cur = cur->next;
	}
}

