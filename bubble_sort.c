/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:17:58 by antouba           #+#    #+#             */
/*   Updated: 2026/12/29 07:40:07 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	smallest_number_index(t_stack a)
{
	int	i;
	int	s_num_i;

	i = 0;
	s_num_i = 0;
	while (i < a.length)
	{
		if (a.data[i] < a.data[s_num_i])
			s_num_i = i;
		i++;
	}
	return (s_num_i);
}

t_bool	is_sorted(t_stack a)
{
	int	i;
	int	l;

	i = smallest_number_index(a);
	ft_printf("smallest number index: %d\n", i);
	l = a.length;
	while (l - 1)
	{
		if (a.data[i % a.length] > a.data[(i + 1) % a.length])
			return (FALSE);
		i++;
		l--;
	}
	return (TRUE);
}

// typedef ssize_t	(*op)(t_stack *s);

void	bubble_sort(t_stack *a, t_stack *b)
{
	int	i;
	// op	s;

	i = 0;
	(void)b;
	while (!is_sorted(*a))
	{
		if (a->data[a->top] > a->data[(a->top + 1) % a->length])
			sa(a);
		ra(a);
	}

	// if (smallest_number_index(*a) < a->length / 2)
	// 	s = ra;
	// else
	// 	s = rra;
	// while (smallest_number_index(*a) != 0)
	// {
	// 	s(a);
	// }
}