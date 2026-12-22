/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:59:00 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/22 19:02:19 by rafxavie         ###   ########.fr       */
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
	second_index = get_next_index(s);
	temp_top = s->data[s->top];
	s->data[s->top] = s->data[second_index];
	s->data[second_index] = temp_top;
	return (1);
}

ssize_t	push(t_stack *s)
{

}

ssize_t rotate(t_stack *s)
{

}

ssize_t reverse_rotate(t_stack *s)
{

}
