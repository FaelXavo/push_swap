/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:54:35 by antouba           #+#    #+#             */
/*   Updated: 2026/12/23 14:55:27 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max(int n1, int n2)
{
	if (n1 > n2)
		return (n1);
	return (n2);
}

t_bool	is_ss_eq(char *s1, char *s2)
{
	int	max_len;

	max_len = max(ft_strlen(s1), ft_strlen(s2));
	return (ft_strncmp(s1, s2, max_len) == 0);
}
