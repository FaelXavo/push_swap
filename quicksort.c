/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quicksort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:03:30 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/23 19:10:08 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void	value_swap(stack *a, int i, int j)
{
	int	temp;

	temp = a->data[i];
	a->data[i] = a->data[j];
	a->data[j] = temp;
}

static int fix_partition(t_stack *a, int start, int end)
{
	int	i;

	i = get_previous_index(start, a->length);

	while(start != end)
	{
		if (a->data[start] < a->data[end])
		{
			i = get_next_index(i, a->length);
			value_swap(a, i, start);
		}
		start = get_next_index(start, a->length);
	}
	i = get_next_index(i, a->length);
	value_swap(a, i, end);
	return (i);
}

void	quicksort(t_stack *a, int start, int end)
{
	int pivot;

	if (end - start < 2)
		return;

	pivot =	fix_partition(a, start, end);
	quicksort(a, start, pivot);
	quicksort(a, pivot + 1, end);
}
