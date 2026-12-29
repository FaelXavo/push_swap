/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:31:26 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/29 07:12:13 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

 void print_stacks(int len, t_stack a, t_stack b)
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


static t_bool	init_stacks(t_stack *a, t_stack *b, int argc, char **argv)
{
	a->data = parse(argc, argv);
	if (!a->data)
		return (FALSE);
	a->length = argc - 1;
	a->size = a->length;
	a->top = 0;
	b->data = malloc(a->length * sizeof(int));
	if (!b->data)
	{
		free(a->data);
		ft_putendl_fd("Error", 2);
		return (FALSE);
	}
	b->length = a->length;
	b->size = 0;
	b->top = 0;
	return (TRUE);
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;

	if (argc <= 1)
		return (0);
	if (!init_stacks(&a, &b, argc, argv))
		return (1);
	// quicksort(&a, &b, a.size);
	bubble_sort(&a, &b);
	free(a.data);
	free(b.data);
	return (0);
}
