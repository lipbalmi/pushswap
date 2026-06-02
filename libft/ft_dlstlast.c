/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:50:51 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:50:52 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_dlist	*ft_dlstlast(t_dlist *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
}

/*
#include <stdio.h>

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

	printf("Last node: %s\n", (char *)(ft_lstlast(head))->content); 
}
*/
