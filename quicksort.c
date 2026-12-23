/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quicksort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:03:30 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/23 18:33:29 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack fix_partition(t_stack *a, int pivot)
{
	int	i;
	int	j;
	int	temp;
	int	pivot;

	pivot = get_previous_index(a->top);
	j = a->top;
	i = get_previous_index(j, a->length);

	while(j != pivot)
	{
		if (j < pivot)
		{
			i = get_next_index(i, a->length);
			temp = a->data[i];
			a->data[i] = a->data[j];
			a->data[j] = temp;
		}
		j = get_next_index(j, a->length);
	}
	return a;
}

int	*quicksort(t_stack *a)
{
	t_stack left;
	t_stack right;
	int pivot;

	pivot = get_previous_index(a->top);


	
}
