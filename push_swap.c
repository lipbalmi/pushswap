/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:11:34 by alauer            #+#    #+#             */
/*   Updated: 2026/04/21 16:26:00 by alauer           ###   LAUSANNE.ch       */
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
	if (argc < 2)
		return (0);
	// check if argv is only integers otherwise error
	// create ll stack from argv -> a
	// create empty ll stack -> b
	// while member is bigger than next
		// algorithm implementation
		// idea: 
	//  // 1. iterate through the nodes back to front and divide the number by 10 and push the remainder to b
	// 	// 2. sort list b
	// 	// 3. 
	// 
	return (0);
}
