/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptivesort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 19:04:58 by rafxavie          #+#    #+#             */
/*   Updated: 2027/01/01 19:09:13 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack *a, t_stack *b)
{
	double disorder;

	disorder = compute_disorder(*a);
	if (disorder < 0.2)
		ft_printf("simple sort(a, b)");
	else if (disorder < 0.5)
		ft_printf("mediumsort(a, b)");
	else
		quicksort(a, b, a->size);
}
