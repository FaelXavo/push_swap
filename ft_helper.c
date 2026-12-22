/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:11:11 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/22 18:46:01 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_next_index(t_stack *s)
{
	return ((s->top + 1) % s->length);
}

int	get_previous_index(t_stack *s)
{
	return ((s->top + s->length - 1) % s->length);
}
