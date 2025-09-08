/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbinti-m <dbinti-m@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 00:33:12 by dbinti-m          #+#    #+#             */
/*   Updated: 2025/09/09 00:33:22 by dbinti-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
