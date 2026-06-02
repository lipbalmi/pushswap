/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:50:29 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:50:30 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_dlstiter(t_dlist *lst, void (*f)(void *))
{
	t_dlist	*current;

	if (!lst || !f)
		return ;
	current = lst;
	while (current)
	{
		f(current->content);
		current = current->next;
	}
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
