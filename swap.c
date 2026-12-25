/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-25 14:36:45 by rafxavie          #+#    #+#             */
/*   Updated: 2026-12-25 14:36:45 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ssize_t	sa(t_stack *a)
{
	return (print_operation(swap(a), "sa\n"));
}

ssize_t	sb(t_stack *b)
{
	return (print_operation(swap(b), "sb\n"));
}

ssize_t	ss(t_stack *a, t_stack *b)
{
	ssize_t	result_a;
	ssize_t	result_b;

	if (a == NULL || b == NULL)
		return (-1);
	result_a = swap(a);
	result_b = swap(b);
	return (print_operation(result_a || result_b, "ss\n"));
}
