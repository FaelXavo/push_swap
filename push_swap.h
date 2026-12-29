/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antouba <antouba@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:31:32 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/29 06:41:41 by antouba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"

typedef enum e_BOOL {
	FALSE, TRUE
} t_bool;

typedef struct s_stack
{
	int		*data;
	int		length;
	int		size;
	int		top;
}					t_stack;

int		max(int n1, int n2);
int		ft_strcmp(const char *s1, const char *s2);
t_bool	is_ss_eq(char *s1, char *s2);
size_t	num_length(int n);
int		*parse(int argc, char **argv);
void	bubble_sort(t_stack *a, t_stack *b);

double	compute_disorder(t_stack a);
t_bool	is_sorted(t_stack a);
void	quicksort(t_stack *a, t_stack *b, int n);

ssize_t	swap(t_stack *s);
ssize_t	push(t_stack *s, t_stack *s2);
ssize_t	rotate(t_stack *s);
ssize_t	reverse_rotate(t_stack *s);
int		get_next_index(int i, int len);
int		get_previous_index(int i, int len);

ssize_t	print_operation(ssize_t result, char *instruction);
ssize_t	sa(t_stack *a);
ssize_t	sb(t_stack *b);
ssize_t	ss(t_stack *a, t_stack *b);
ssize_t	pa(t_stack *a, t_stack *b);
ssize_t	pb(t_stack *a, t_stack *b);
ssize_t	ra(t_stack *a);
ssize_t	rb(t_stack *b);
ssize_t	rr(t_stack *a, t_stack *b);
ssize_t	rra(t_stack *a);
ssize_t	rrb(t_stack *b);
ssize_t	rrr(t_stack *a, t_stack *b);

#endif
