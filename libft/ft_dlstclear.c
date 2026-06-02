/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:49:41 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:49:49 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_dlstclear(t_dlist **lst, void (*del)(void *))
{
	t_dlist	*current;
	t_dlist	*next;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current)
	{
		next = current->next;
		if (current->content)
			del(current->content);
		free(current);
		current = next;
	}
	*lst = NULL;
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
	char *buff_cpy2 = ft_strdup(buff2);
	t_list *backa2 = ft_lstnew(buff_cpy2);
	ft_lstadd_back(&head, backa2);
	printf("%s\n", (char *)(ft_lstlast(head))->content);
	ft_lstclear(&head, content_free);
	char *buff_cpy3 = ft_strdup(buff);
	t_list *anotha = ft_lstnew(buff_cpy3);
	ft_lstadd_front(&head, anotha);
	printf("List size after clear and one add: %d\n", ft_lstsize(head));
}
*/
