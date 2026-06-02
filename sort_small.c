/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 00:00:00 by alauer            #+#    #+#             */
/*   Updated: 2026/06/02 00:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* sorts any 3-element stack ascending (top=min, bottom=max) */
static void	sort_three(t_dlist **a)
{
	int	t;
	int	m;
	int	b;

	t = *(int *)(*a)->content;
	m = *(int *)(*a)->next->content;
	b = *(int *)(*a)->next->next->content;
	if (t > m && t > b)
	{
		ra(a);
		if (*(int *)(*a)->content > *(int *)(*a)->next->content)
			sa(a);
	}
	else if (t < m && t < b && m > b)
	{
		rra(a);
		sa(a);
	}
	else if (t > m)
		sa(a);
	else if (t < m && t > b)
		rra(a);
}

/* rotates value val to the top of stack a (size n) using fewest moves */
static void	rotate_to_top(t_dlist **a, int val, int n)
{
	int		pos;
	t_dlist	*tmp;

	pos = 0;
	tmp = *a;
	while (*(int *)tmp->content != val)
	{
		pos++;
		tmp = tmp->next;
	}
	if (pos <= n / 2)
		while (pos-- > 0)
			ra(a);
	else
		while (pos++ < n)
			rra(a);
}

static void	sort_four(t_dlist **a, t_dlist **b)
{
	rotate_to_top(a, 0, 4);
	pb(a, b);
	sort_three(a);
	pa(a, b);
}

static void	sort_five(t_dlist **a, t_dlist **b)
{
	rotate_to_top(a, 0, 5);
	pb(a, b);
	rotate_to_top(a, 1, 4);
	pb(a, b);
	sort_three(a);
	pa(a, b);
	pa(a, b);
}

void	sort_small(t_dlist **a, t_dlist **b, int n)
{
	if (n == 2 && *(int *)(*a)->content > *(int *)(*a)->next->content)
		sa(a);
	else if (n == 3)
		sort_three(a);
	else if (n == 4)
		sort_four(a, b);
	else
		sort_five(a, b);
}
