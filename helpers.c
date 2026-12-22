/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:11:11 by rafxavie          #+#    #+#             */
/*   Updated: 2026/12/22 19:49:07 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_next_index(int i, int len)
{
	return ((i + 1) % len);
}

int	get_previous_index(int i, int len)
{
	return ((i + len - 1) % len);
}
