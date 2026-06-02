/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalize.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 00:00:00 by alauer            #+#    #+#             */
/*   Updated: 2026/05/30 00:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_arr(int *arr, int n)
{
	int	i;
	int	j;
	int	min;
	int	tmp;

	i = 0;
	while (i < n)
	{
		min = i;
		j = i + 1;
		while (j < n)
		{
			if (arr[j] < arr[min])
				min = j;
			j++;
		}
		tmp = arr[i];
		arr[i] = arr[min];
		arr[min] = tmp;
		i++;
	}
}

static int	find_rank(int val, int *sorted, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (sorted[i] == val)
			return (i);
		i++;
	}
	return (-1);
}

void	normalize(t_dlist *stack, int n)
{
	int		*tmp;
	t_dlist	*node;
	int		i;

	tmp = malloc(sizeof (int) * n);
	if (!tmp)
		return ;
	node = stack;
	i = 0;
	while (node)
	{
		tmp[i++] = *(int *)node->content;
		node = node->next;
	}
	sort_arr(tmp, n);
	node = stack;
	while (node)
	{
		*(int *)node->content = find_rank(*(int *)node->content, tmp, n);
		node = node->next;
	}
	free(tmp);
}
