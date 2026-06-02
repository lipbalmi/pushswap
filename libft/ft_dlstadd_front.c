/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:49:26 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:49:28 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_dlstadd_front(t_dlist **lst, t_dlist *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	if (*lst)
		(*lst)->prev = new;
	*lst = new;
}

/*
#include <stdio.h>

int main(void)
{
	t_list *old;
	char buff[] = "world\n";
	old = ft_lstnew(&buff[0]);

	t_list *new;
	char buff2[] = "hello\n";
	new = ft_lstnew(&buff2[0]);
	t_list **ptr = &old;

	ft_lst_addfront(ptr, new);
	printf("%s%s", (char *)new->content, ((char *)(new->next)->content));
}
*/
