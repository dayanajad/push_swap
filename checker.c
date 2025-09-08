#include "push_swap.h"

static void	execute_instruction(char *inst, t_stack **a, t_stack **b)
{
	if (!ft_strncmp(inst, "sa\n", 3))
		sa(a);
	else if (!ft_strncmp(inst, "sb\n", 3))
		sb(b);
	else if (!ft_strncmp(inst, "ss\n", 3))
		ss(a, b);
	else if (!ft_strncmp(inst, "pa\n", 3))
		pa(a, b);
	else if (!ft_strncmp(inst, "pb\n", 3))
		pb(a, b);
	else if (!ft_strncmp(inst, "ra\n", 3))
		ra(a);
	else if (!ft_strncmp(inst, "rb\n", 3))
		rb(b);
	else if (!ft_strncmp(inst, "rr\n", 3))
		rr(a, b);
	else if (!ft_strncmp(inst, "rra\n", 4))
		rra(a);
	else if (!ft_strncmp(inst, "rrb\n", 4))
		rrb(b);
	else if (!ft_strncmp(inst, "rrr\n", 4))
		rrr(a, b);
	else
	{
		write(2, "Error\n", 6);
		free_stack(a);
		free_stack(b);
		exit(1);
	}
}

int	main(int ac, char **av)
{
	t_stack	*a = NULL;
	t_stack	*b = NULL;
	char	*line;

	if (ac < 2)
		return (0);
	if (!parse_args(ac, av, &a))
	{
		write(2, "Error\n", 6);
		free_stack(&a);
		return (1);
	}
	while ((line = get_next_line(0)))
	{
		execute_instruction(line, &a, &b);
		free(line);
	}
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&a);
	free_stack(&b);
	return (0);
}

