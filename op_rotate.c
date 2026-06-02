/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 00:00:00 by alauer            #+#    #+#             */
/*   Updated: 2026/05/30 00:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_dlist **stack)
{
	t_dlist	*node;
	t_dlist	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	node = *stack;
	*stack = (*stack)->next;
	(*stack)->prev = NULL;
	node->next = NULL;
	node->prev = NULL;
	last = ft_dlstlast(*stack);
	last->next = node;
	node->prev = last;
}

void	ra(t_dlist **a)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rotate(a);
	write(1, "ra\n", 3);
}

void	rra(t_dlist **a)
{
	t_dlist	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	last = ft_dlstlast(*a);
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = *a;
	(*a)->prev = last;
	*a = last;
	write(1, "rra\n", 4);
}
