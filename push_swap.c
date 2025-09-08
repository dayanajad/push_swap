/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 01:09:00 by dbinti-m          #+#    #+#             */
/*   Updated: 2025/09/09 03:12:36 by dbinti-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	choose_sort_algorithm(t_stack **a, t_stack **b)
{
	int	size;

	size = stack_size(*a);
	if (!is_sorted(*a))
	{
		if (size == 2)
			sa(a);
		else if (size == 3)
			sort_three(a);
		else if (size <= 5)
			sort_five(a, b);
		else
			turk_sort(a, b);
	}
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (ac < 2)
		return (0);
	if (!parse_args(ac, av, &a) || stack_contains_duplicates(a))
	{
		write(2, "Error\n", 6);
		free_stack(&a);
		return (1);
	}
	choose_sort_algorithm(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
