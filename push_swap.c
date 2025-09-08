#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*a = NULL;
	t_stack	*b = NULL;

	if (ac < 2)
		return (0);
	if (!parse_args(ac, av, &a))
	{
		write(2, "Error\n", 6);
		free_stack(&a);
		return (1);
	}
	if (!is_sorted(a))
	{
		if (stack_size(a) <= 3)
			sort_three(&a);
		else if (stack_size(a) <= 5)
			sort_five(&a, &b);
		else
			turk_sort(&a, &b);
	}
	free_stack(&a);
	free_stack(&b);
	return (0);
}

