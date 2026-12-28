/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quicksort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:03:30 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/28 21:47:32 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	int	partition_a(t_stack *a, t_stack *b, int n)
{
	int	i;
	int pivot;

	if (n <= 1)
		return (0);
	i = 0;
	pivot = a->data[(a->top + n - 1) % a->length];
	while (n > 1)
	{
		if (a->data[a->top] < pivot)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
		n--;
	}
	return (i);
}

static void revert_a(t_stack *a, int count)
{
	if (count == a->size)
		return;
	while (count > 0)
	{
		rra(a);
		count--;
	}
}

void	quicksort(t_stack *a, t_stack *b, int n)
{
	int	i;
	int sent;
	int rotations;

	if (n <= 1)
		return;
	sent = partition_a(a, b, n);
	rotations = n - sent - 1;
	pb(a, b);
	revert_a(a, rotations);
	quicksort(a, b, rotations);
	pa(a, b);
	i = sent;
	while (i > 0)
	{
		pa(a, b);
		i--;
	}
	quicksort(a, b, sent);
}
