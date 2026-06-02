/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:52:08 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:52:09 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

t_dlist	*ft_dlstnew(void *content)
{
	t_dlist	*new;

	new = (t_dlist *)malloc(sizeof(t_dlist));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	new->prev = NULL;
	return (new);
}

/*int	main(void)
{
	int id[] = {5, 6, 3, 4, 5};
	void *id_p = &id[0];
	t_list *firstItem = ft_lstnew(id_p);
	id_p = &id[1];
	t_list *secItem = ft_lstnew(id_p);
	printf("First Item ID: [%d]\n", *((int *)firstItem->content));
	printf("Second Item ID: [%d]\n", *((int *)secItem->content));
}
*/	
