/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-25 14:36:41 by rafxavie          #+#    #+#             */
/*   Updated: 2026-12-25 14:36:41 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ssize_t	pa(t_stack *a, t_stack *b)
{
	return (print_operation(push(a, b), "pa\n"));
}

ssize_t	pb(t_stack *a, t_stack *b)
{
	return (print_operation(push(b, a), "pb\n"));
}
