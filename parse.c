/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:26:00 by antouba           #+#    #+#             */
/*   Updated: 2026/12/23 15:52:47 by antouba          ###   ########.fr       */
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

t_bool	is_within_range(char *str_num)
{
	if (ft_strlen(str_num) < ft_strlen("2147483647")
		|| ft_strcmp("2147483647", str_num) >= 0)
		return (TRUE);
	if (str_num[0] == '-')
	{
		if (ft_strlen(str_num) < ft_strlen("-2147483648")
			|| ft_strcmp("-2147483648", str_num) >= 0)
			return (TRUE);
	}
	return (FALSE);
}

t_bool	is_valid_num(char *str)
{
	if ((ft_atoi(str) == 0 && str[0] != '0') || !is_within_range(str)
		|| num_length(ft_atoi(str)) != ft_strlen(str)) // input like 123foo is not valid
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
