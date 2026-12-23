/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:26:49 by antouba           #+#    #+#             */
/*   Updated: 2026/12/23 17:33:00 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack a)
{
	int		i;
	int		j;
	double	mistakes;
	double	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i < a.length)
	{
		j = i + 1;
		while (j < a.length)
		{
			total_pairs++;
			if (a.data[i] > a.data[j])
				mistakes++;
		}
	}
	return (mistakes / total_pairs);
}
