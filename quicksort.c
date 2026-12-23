/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quicksort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:03:30 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/23 18:53:14 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void value_swap(stack *a, int i, int j)
{
	int	temp;

	temp = a->data[i];
	a->data[i] = a->data[j];
	a->data[j] = temp;
}

static int fix_partition(t_stack *a, int pivot, int start, int end)
{
	int	i;
	int	j;
	int	pivot;

	pivot = get_previous_index(a->top);
	j = a->top;
	i = get_previous_index(j, a->length);

	while(j != pivot)
	{
		if (j < pivot)
		{
			i = get_next_index(i, a->length);
			value_swap(a, i, j);		
		}
		j = get_next_index(j, a->length);
	}
	i = get_next_index(i, a->length);
	value_swap(a, i, pivot);
	return (i);
}

int	*quicksort(t_stack *a, int pivot)
{
	pivot =	fix_partition(a, pivot); 
	quicksort(a, pivot);
}
