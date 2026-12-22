/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:26:00 by antouba           #+#    #+#             */
/*   Updated: 2026/12/22 17:06:29 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"

typedef enum e_BOOL {
	FALSE, TRUE
} t_bool;

int	max(int n1, int n2)
{
	if (n1 > n2)
		return (n1);
	return (n2);
}

t_bool	is_valid_input(int length, char **nums)
{
	int	i;
	int	j;

	i = 0;
	while (i < length)
	{
		if (ft_atoi(nums[i]) == 0 && nums[i][0] != '0') // should make this test rigorous
			return (FALSE);
		j = 0;
		while (j < i)
		{
			if (!ft_strncmp(nums[j], nums[i], max(ft_strlen(nums[j]), ft_strlen(nums[i]))))
				return (FALSE);
			j++;
		}
		i++;
	}
	return (TRUE);
}

int	*parse(int argc, char **argv)
{
	int	*nums;
	int	i;

	if (!is_valid_input(argc - 1, &argv[1]))
		return (NULL);
	nums = malloc(sizeof(int) * (argc - 1));
	i = 0;
	while (i < argc - 1)
	{
		nums[i] = ft_atoi(argv[1 + i]);
		i++;
	}
	return (nums);
}
