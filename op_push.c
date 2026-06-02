/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 00:00:00 by alauer            #+#    #+#             */
/*   Updated: 2026/05/30 00:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_dlist **from, t_dlist **to)
{
	t_dlist	*node;

	if (!from || !*from)
		return ;
	node = *from;
	*from = (*from)->next;
	if (*from)
		(*from)->prev = NULL;
	node->next = NULL;
	node->prev = NULL;
	ft_dlstadd_front(to, node);
}

void	pa(t_dlist **a, t_dlist **b)
{
	if (!b || !*b)
		return ;
	push(b, a);
	write(1, "pa\n", 3);
}

void	pb(t_dlist **a, t_dlist **b)
{
	if (!a || !*a)
		return ;
	push(a, b);
	write(1, "pb\n", 3);
}
