/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 00:57:33 by dbinti-m          #+#    #+#             */
/*   Updated: 2025/09/09 03:13:38 by dbinti-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	validate_and_add(t_stack **a, char *num_str)
{
	long	n;

	if (!is_number(num_str))
		return (0);
	n = ft_atol(num_str);
	if (n < INT_MIN || n > INT_MAX)
		return (0);
	add_back(a, new_node((int)n));
	return (1);
}

static int	parse_split_string(char *arg_str, t_stack **a)
{
	char	**numbers;
	int		i;

	if (arg_str[0] == '\0')
		return (0);
	numbers = ft_split(arg_str, ' ');
	if (!numbers)
		return (0);
	if (numbers[0] == NULL)
	{
		free_split(numbers);
		return (0);
	}
	i = 0;
	while (numbers[i])
	{
		if (!validate_and_add(a, numbers[i++]))
		{
			free_split(numbers);
			return (0);
		}
	}
	free_split(numbers);
	return (1);
}

static int	parse_vector_args(int ac, char **av, t_stack **a)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!validate_and_add(a, av[i]))
			return (0);
		i++;
	}
	return (1);
}

int	parse_args(int ac, char **av, t_stack **a)
{
	int	success;

	success = 1;
	if (ac == 2)
		success = parse_split_string(av[1], a);
	else
		success = parse_vector_args(ac, av, a);
	if (success && stack_size(*a) == 0)
		return (0);
	if (!success)
		return (0);
	index_stack(*a);
	return (1);
}
