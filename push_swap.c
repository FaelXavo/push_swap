/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:31:26 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/29 06:26:18 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h" 

static void print_stacks(int len, t_stack a, t_stack b)
{
	int i;
	int	x;
	int	y;

	i = 0;
	x = a.top;
	y = b.top;

	ft_printf("a\tb:\n");
	while(i < len)
	{
		ft_printf("%d\t%d\n", a.data[x], b.data[y]);
		i++;
		x = get_next_index(x, len);
		y = get_next_index(y, len);
	}
	ft_printf("\n");
} 

int main(int argc, char *argv[])
{
	t_stack a;
	t_stack b;

	a.data = parse(argc, argv);
	if (!a.data)
	{
		ft_printf("ERROR\n");
		return (1);
	}
	a.length = argc - 1;
	a.size = argc - 1;
	a.top = 0;

	if (is_sorted(a))
	{
		ft_printf("it's already sorted/pseudo-sorted\n");
		return (0);
	}
	
	b.data = (int *)malloc((argc - 1) * sizeof(int));
	b.length = argc - 1;
	b.size = 0;
	b.top = 0;

	print_stacks(argc -1, a, b);	
	push(&b, &a);
	print_stacks(argc -1, a, b);	
	push(&b, &a);
	print_stacks(argc -1, a, b);	
	push(&b, &a);
	print_stacks(argc - 1, a, b);

	free(a.data);
	free(b.data);
}
