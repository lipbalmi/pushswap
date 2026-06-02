/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/01 00:00:00 by alauer            #+#    #+#             */
/*   Updated: 2026/06/01 00:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	radix_sort(t_dlist **a, t_dlist **b, int n)
{
	int	bit;
	int	i;

	bit = 0;
	while ((1 << bit) < n)
	{
		i = 0;
		while (i < n)
		{
			if ((*(int *)(*a)->content >> bit) & 1)
				ra(a);
			else
				pb(a, b);
			i++;
		}
		while (*b)
			pa(a, b);
		bit++;
	}
}
