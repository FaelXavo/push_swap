/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:31:26 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/22 18:51:52 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h" 
 
static int	*atoi_arr(int len, char *str_arr[])
{
	int i = 0;
	int	*int_arr;

	int_arr = (int *)malloc(len * sizeof(int));
	while (i < len)
	{
		int_arr[i] = ft_atoi(str_arr[i]);
		i++;
	}
	return int_arr;
}

int main(int argc, char *argv[])
{
	t_stack a;
	t_stack b;
	int	i = 0;

	a.data = atoi_arr(argc - 1, argv + 1);
	a.length = argc - 1;
	a.size = argc - 1;
	a.top = 0;
	
	b.data = (int *)malloc((argc - 1) * sizeof(int));
	b.length = argc - 1;
	b.size = 0;
	b.top = 0;

	while(i < argc - 1)
	{
		ft_printf("original: %d\n", a.data[i]);
		i++;
	}

	swap(&a);
	i = 0;
	while(i < argc - 1)
	{
		ft_printf("after:%d\n", a.data[i]);
		i++;
	}
}
