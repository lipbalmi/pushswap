/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:51:44 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:51:46 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_dlist	*ft_dlstmap(t_dlist *lst, void *(*f)(void *), void (*del)(void*))
{
	t_dlist	*current;
	t_dlist	*tmp;
	t_dlist	*out;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	current = lst;
	out = NULL;
	while (current)
	{
		new_content = f(current->content);
		tmp = ft_dlstnew(new_content);
		if (!tmp)
		{
			if (new_content)
				del(new_content);
			ft_dlstclear(&out, del);
			return (NULL);
		}
		ft_dlstadd_back(&out, tmp);
		current = current->next;
	}
	return (out);
}

/*
void add(void *content)
{
	int *int_ptr = (int *)content;
	*int_ptr = *int_ptr + 1;
}

#include <stdio.h>

int	main(void)
{
	int ar[] = {1, 2, 4, 5};
	t_list *list1 = ft_lstnew(&ar[0]);
	ft_lstadd_back(&list1, ft_lstnew(&ar[1]));
	ft_lstadd_back(&list1, ft_lstnew(&ar[2]));
	ft_lstadd_back(&list1, ft_lstnew(&ar[3]));
	ft_lstiter(list1, add);
	while(list1)
	{
		printf("%d ", *((int *)list1->content));
		list1 = list1->next;
	}
	printf("\n");
}
*/
