/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:59:00 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/22 19:47:23 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ssize_t swap(t_stack *s)
{
	int	temp_top;
	int	second_index;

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

ssize_t	push(t_stack *s1, t_stack *s2)
{
	int	second_index;

	if (s1 == NULL || s2 == NULL)
		return (-1);
	if (s2->size == 0)
		return (0);
	s1->data[get_previous_index(s1->top, s1->length)] = s2->data[s2->top];
	s1->top = get_previous_index(s1->top, s1->length);
	s2->data[s2->top] = 0;
	s2->top = get_next_index(s2->top, s2->length);
	return (1);
}

ssize_t rotate(t_stack *s)
{
	return 0;
}

ssize_t reverse_rotate(t_stack *s)
{
	return 0;
}
