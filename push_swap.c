/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:31:26 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/23 14:53:36 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_stack_value(const t_stack *s, int row)
{
	if (row < s->size)
		ft_printf("%d", s->data[((size_t)s->top + row) % s->length]);
	else
		ft_printf("_");
}

static void	print_stacks(const t_stack *a, const t_stack *b)
{
	int	row;

	row = 0;
	ft_printf("a\tb\n");
	while (row < a->size || row < b->size)
	{
		print_stack_value(a, row);
		ft_printf("\t");
		print_stack_value(b, row);
		ft_printf("\n");
		row++;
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

	b.data = (int *)malloc((argc - 1) * sizeof(int));
	b.length = argc - 1;
	b.size = 0;
	b.top = 0;

	print_stacks(&a, &b);
	rotate(&a);
	print_stacks(&a, &b);
	push(&b, &a);
	print_stacks(&a, &b);
	swap(&b);
	print_stacks(&a, &b);
	push(&a, &b);
	print_stacks(&a, &b);

	free(a.data);
	free(b.data);
}
