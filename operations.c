/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:59:00 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/23 17:51:57 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ssize_t swap(t_stack *s)
{
	int temp_top;
	int second_index;

	if (s == NULL)
		return (-1);
	if (s->size <= 1)
		return (0);
	if (s == NULL)
		return (-1);
	second_index = get_next_index(s->top, s->length);
	temp_top = s->data[s->top];
	s->data[s->top] = s->data[second_index];
	s->data[second_index] = temp_top;
	return (1);
}

ssize_t push(t_stack *s1, t_stack *s2)
{
	if (s1 == NULL || s2 == NULL)
		return (-1);
	if (s2->size == 0)
		return (0);
	s1->top = get_previous_index(s1->top, s1->length);
	s1->data[get_previous_index(s1->top, s1->length)] = s2->data[s2->top];
	s1->size++;
	s2->size--;
	s2->top = get_next_index(s2->top, s2->length);
	return (1);
}

ssize_t rotate(t_stack *s)
{
	int new_top;
	int after_last_index;

	if (s == NULL)
		return (-1);
	if (s->size < 2)
		return (0);
	after_last_index = (s->top + s->size) % s->length;
	new_top = get_next_index(s->top, s->length);
	s->data[after_last_index] = s->data[s->top];
	s->top = new_top;
	return (1);
}

ssize_t reverse_rotate(t_stack *s)
{
	int last_index;
	int new_top;

	if (s == NULL)
		return (-1);
	if (s->size < 2)
		return (0);
	last_index = (s->top + s->size - 1) % s->length;
	new_top = get_previous_index(s->top, s->length);
	s->data[new_top] = s->data[last_index];
	s->top = new_top;
	return (1);
}
