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

/* parsing.c */
int		parse_args(int ac, char **av, t_stack **a);

/* indexing.c */
void	index_stack(t_stack *a);

/* operations.c */
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);

/* operations2.c */
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);

/* operations3.c */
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

/* cost.c */
void	assign_positions(t_stack *a, t_stack *b);
void	calc_costs(t_stack *a, t_stack *b);
void	do_cheapest_move(t_stack **a, t_stack **b);

/* algo_utils.c */
int		find_min_index_pos(t_stack *a);
int		get_target_pos(t_stack *a, int b_index);

#endif

