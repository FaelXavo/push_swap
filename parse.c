/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:26:00 by antouba           #+#    #+#             */
/*   Updated: 2026/12/23 14:57:26 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_bool	is_valid_strategy(char *str)
{
	return (is_ss_eq(str, "--simple")
		|| is_ss_eq(str, "--medium")
		|| is_ss_eq(str, "--complex")
		|| is_ss_eq(str, "--adaptive"));
}

t_bool	is_valid_num(char *str) // should make this more rigorous
{
	if (ft_atoi(str) == 0 && str[0] != '0')
		return (FALSE);
	return (TRUE);
}

t_bool	is_valid_input(int length, char **strs)
{
	int	i;
	int	j;

	i = 0;
	if (is_valid_strategy(strs[0]))
		i++;
	while (i < length)
	{
		if (!is_valid_num(strs[i]))
			return (FALSE);
		j = 0;
		while (j < i)
		{
			if (is_ss_eq(strs[j], strs[i]))
				return (FALSE);
			j++;
		}
		i++;
	}
	return (TRUE);
}

int	*atoi_arr(int len, char *str_arr[])
{
	int i = 0;
	int	*int_arr;

	int_arr = (int *)malloc(len * sizeof(int));
	if (!int_arr)
		return (NULL);
	while (i < len)
	{
		int_arr[i] = ft_atoi(str_arr[i]);
		i++;
	}
	return int_arr;
}

int	*parse(int argc, char **argv)
{
	if (!is_valid_input(argc - 1, &argv[1]))
		return (NULL);
	return (atoi_arr(argc - 1, &argv[1]));
}
