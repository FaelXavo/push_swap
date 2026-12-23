/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:54:35 by antouba           #+#    #+#             */
/*   Updated: 2026/12/23 15:51:09 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	num_length(int n)
{
	int	l;

	l = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		l++;
		n *= -1;
	}
	while (n > 0)
	{
		l++;
		n /= 10;
	}
	return (l);
}

int	max(int n1, int n2)
{
	if (n1 > n2)
		return (n1);
	return (n2);
}

int ft_strcmp(const char *s1, const char *s2)
{
	int	max_len;

	max_len = max(ft_strlen(s1), ft_strlen(s2));
	return (ft_strncmp(s1, s2, max_len));
}

t_bool	is_ss_eq(char *s1, char *s2)
{
	return (ft_strcmp(s1, s2) == 0);
}
