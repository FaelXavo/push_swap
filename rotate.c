/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-25 14:36:59 by rafxavie          #+#    #+#             */
/*   Updated: 2026-12-25 14:36:59 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ssize_t	ra(t_stack *a)
{
	return (print_operation(rotate(a), "ra\n"));
}

ssize_t	rb(t_stack *b)
{
	return (print_operation(rotate(b), "rb\n"));
}

ssize_t	rr(t_stack *a, t_stack *b)
{
	ssize_t	result_a;
	ssize_t	result_b;

	if (a == NULL || b == NULL)
		return (-1);
	result_a = rotate(a);
	result_b = rotate(b);
	return (print_operation(result_a || result_b, "rr\n"));
}
