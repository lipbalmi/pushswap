/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:11:34 by alauer            #+#    #+#             */
/*   Updated: 2026/05/05 17:15:41 by alauer           ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	err(void)
{
	write(2, "Error\n", 6);
	return ;
}

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;
	int				i;

	a = NULL;
	b = NULL;
	i = 0;
	if (argc < 2)
		return (0);
	if (argc > 2 || !argv[1][1])
		printf("This needs no split");
	else
	{
		argv = ft_split(argv[1], ' ');
		while (argv[i])
		{
			printf("%s\n", argv[i++]);
		}
		i = 0;
		while (argv[i])
		{
			free(argv[i++]);
		}
	}
	return (0);
	free(argv);
}
	// check if argv is only integers otherwise error
	// actually redefine argv with ftsplit
	// create ll stack from argv -> a
	// create empty ll stack -> b
	// while member is bigger than next
		// algorithm implementation
		// idea: 
	//  // 1. iterate through the nodes back to front and divide the number by 10 and push the remainder to b
	// 	// 2. sort list b
	// 	// 3. 
	// 
