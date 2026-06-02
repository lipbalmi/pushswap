/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:52:52 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:52:54 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_dlstsize(t_dlist *lst)
{
	int		size;
	t_dlist	*tmp;

	tmp = lst;
	size = 0;
	while (tmp != NULL)
	{
		size++;
		tmp = tmp->next;
	}
	return (size);
}

/*
int	main(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	t_list 	*head = ft_lstnew("!");
	int i = 1;
	while(argv[i])
	{
		ft_lstadd_front(&head, ft_lstnew(argv[i]));
		i++;
	}
	printf("%i argc & %i lstsize\n", argc, ft_lstsize(head));
}
*/
