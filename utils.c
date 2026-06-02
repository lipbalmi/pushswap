/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 00:00:00 by alauer            #+#    #+#             */
/*   Updated: 2026/05/30 00:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	del(void *content)
{
	free(content);
}

int	is_sorted(t_dlist *a)
{
	while (a->next)
	{
		if (*(int *)a->content > *(int *)a->next->content)
			return (0);
		a = a->next;
	}
	return (1);
}

t_dlist	*new_int_node(int val)
{
	int		*content;
	t_dlist	*node;

	content = malloc(sizeof (int));
	if (!content)
		return (NULL);
	*content = val;
	node = ft_dlstnew(content);
	if (!node)
	{
		free(content);
		return (NULL);
	}
	return (node);
}

int	arr_length(void **arr)
{
	int	i;

	i = 0;
	while (arr[i])
		i++;
	return (i - 1);
}

void	free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
		free(split[i++]);
	free(split);
}
