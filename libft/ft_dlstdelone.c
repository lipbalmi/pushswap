/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:50:09 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:50:11 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_dlstdelone(t_dlist *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/*

void	content_free(void *content)
{
	free(content);
}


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

	char buff[] = "To the back!";
	char *buff_cpy = ft_strdup(buff);
	t_list *backa = ft_lstnew(buff_cpy);
	ft_lstadd_back(&head, backa);
	printf("Last node: %s\n", (char *)(ft_lstlast(head))->content);
	ft_lstdelone(ft_lstlast(head), content_free);	
	printf("Last node: %s\n", (char *)(ft_lstlast(head))->content);
	char buff2[] = "Next node still works after freeing!";
	t_list *backa2 = ft_lstnew(&buff2[0]);
	ft_lstadd_back(&head, backa2);
	printf("%s\n", (char *)(ft_lstlast(head))->content);
}
*/
