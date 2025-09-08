#include "push_swap.h"

// You'll need a helper to free the array created by ft_split
static void	free_split(char **arr)
{
	int	i;

	if (!arr)
		return;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

// Check if a string is a valid number
static int	is_number(char *s)
{
	int	i;

	if (!s || s[0] == '\0')
		return (0);
	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (s[i] == '\0') // Case like just "+" or "-"
		return (0);
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	return (1);
}

// Your existing helper functions (ft_atol, has_duplicates) go here...
static long	ft_atol(const char *str)
{
	long	result = 0;
	int		sign = 1;

	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	return (result * sign);
}

static int	has_duplicates(t_stack *a, int n)
{
	while (a)
	{
		if (a->value == n)
			return (1);
		a = a->next;
	}
	return (0);
}

// REVISED parse_args function
int	parse_args(int ac, char **av, t_stack **a)
{
	long	n;
	int		i;
	char	**numbers;

	i = 0;
	numbers = NULL;
	if (ac == 2) // Case 1: Numbers are in a single string, e.g., "./push_swap "1 2 3""
	{
		numbers = ft_split(av[1], ' ');
		if (!numbers)
			return (0);
	}
	else // Case 2: Numbers are separate arguments, e.g., "./push_swap 1 2 3"
	{
		i = 1;
		numbers = av;
	}
	while (numbers[i])
	{
		if (!is_number(numbers[i]))
			return (free_split(ac == 2 ? numbers : NULL), 0);
		n = ft_atol(numbers[i]);
		if (n < INT_MIN || n > INT_MAX || has_duplicates(*a, (int)n))
			return (free_split(ac == 2 ? numbers : NULL), 0);
		add_back(a, new_node((int)n));
		i++;
	}
	if (ac == 2)
		free_split(numbers);
	index_stack(*a);
	return (1);
}
