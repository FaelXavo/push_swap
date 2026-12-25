/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-25 14:36:50 by rafxavie          #+#    #+#             */
/*   Updated: 2026-12-25 14:36:50 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ssize_t	rra(t_stack *a)
{
	return (print_operation(reverse_rotate(a), "rra\n"));
}

ssize_t	rrb(t_stack *b)
{
	return (print_operation(reverse_rotate(b), "rrb\n"));
}

ssize_t	rrr(t_stack *a, t_stack *b)
{
	ssize_t	result_a;
	ssize_t	result_b;

	if (a == NULL || b == NULL)
		return (-1);
	result_a = reverse_rotate(a);
	result_b = reverse_rotate(b);
	return (print_operation(result_a || result_b, "rrr\n"));
}
