/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quicksort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:03:30 by rafxavie          #+#    #+#             */
/*   Updated: 2027/01/01 19:02:32 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

static int	count_less(const t_stack *a, int n, int value)
{
	int	count;
	int	index;

	count = 0;
	index = a->top;
	while (n > 0)
	{
		if (a->data[index] < value)
			count++;
		index = get_next_index(index, a->length);
		n--;
	}
	return (count);
}

static int	find_median(const t_stack *a, int n)
{
	int	low;
	int	high;
	int	mid;

	low = INT_MIN;
	high = INT_MAX;
	while (low < high)
	{
		mid = low + ((long long)high - low + 1) / 2;
		if (count_less(a, n, mid) > n / 2)
			high = mid - 1;
		else
			low = mid;
	}
	return (low);
}

static	int	partition_a(t_stack *a, t_stack *b, int n)
{
	int	i;
	int pivot;

	if (n <= 1)
		return (0);
	i = 0;
	pivot = find_median(a, n);
	while (n > 1)
	{
		if (a->data[a->top] == pivot)
			sa(a);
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
