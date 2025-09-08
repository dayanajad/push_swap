#include "push_swap.h"

void	assign_positions(t_stack *a, t_stack *b)
{
	t_stack	*cur_a;
	t_stack	*cur_b;
	int		pos;

	cur_a = a; // Use a temporary pointer for iteration
	cur_b = b; // Use a temporary pointer for iteration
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
	// Now, reset cur_b to iterate again and find target positions
	cur_b = b; 
	while (cur_b)
	{
		// Pass the original head 'a', not the consumed 'cur_a'
		cur_b->target_pos = get_target_pos(a, cur_b->index);
		cur_b = cur_b->next;
	}
}

void	calc_costs(t_stack *a, t_stack *b)
{
	t_stack *cur_b; // Use a temporary pointer for iteration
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

// Your do_move and do_cheapest_move functions are correct and don't need changes.
static void	do_move(t_stack **a, t_stack **b, int *cost_a, int *cost_b)
{
	while (*cost_a > 0 && *cost_b > 0)
	{
		rr(a, b);
		(*cost_a)--;
		(*cost_b)--;
	}
	while (*cost_a < 0 && *cost_b < 0)
	{
		rrr(a, b);
		(*cost_a)++;
		(*cost_b)++;
	}
	while (*cost_a > 0)
	{
		ra(a);
		(*cost_a)--;
	}
	while (*cost_a < 0)
	{
		rra(a);
		(*cost_a)++;
	}
	while (*cost_b > 0)
	{
		rb(b);
		(*cost_b)--;
	}
	while (*cost_b < 0)
	{
		rrb(b);
		(*cost_b)++;
	}
	pa(a, b);
}

void	do_cheapest_move(t_stack **a, t_stack **b)
{
	t_stack	*cur = *b;
	int		cheapest = INT_MAX;
	int		cost_a = 0;
	int		cost_b = 0;
	int		sum;

	while (cur)
	{
		sum = (cur->cost_a < 0 ? -cur->cost_a : cur->cost_a)
			+ (cur->cost_b < 0 ? -cur->cost_b : cur->cost_b);
		if (sum < cheapest)
		{
			cheapest = sum;
			cost_a = cur->cost_a;
			cost_b = cur->cost_b;
		}
		cur = cur->next;
	}
	do_move(a, b, &cost_a, &cost_b);
}
