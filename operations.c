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
	if (s1 == NULL || s2 == NULL)
		return (-1);
	if (s2->size == 0)
		return (0);
	s1->data[get_previous_index(s1->top, s1->length)] = s2->data[s2->top];
	reverse_rotate(s1);	
	s1->size++;
	s2->data[s2->top] = 0;
	rotate(s2);
	s2->size--;
	return (1);
}

ssize_t rotate(t_stack *s)
{
	if (s == NULL)
		return (-1);
	s->top = get_next_index(s->top, s->length);
	return (1);
}

ssize_t reverse_rotate(t_stack *s)
{
	if (s == NULL)
		return (-1);
	s->top = get_previous_index(s->top, s->length);
	return (1);
}
