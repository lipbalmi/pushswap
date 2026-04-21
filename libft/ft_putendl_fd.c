/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:11:24 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 16:52:35 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	char	nl;

	nl = '\n';
	ft_putstr_fd(s, fd);
	ft_putchar_fd(nl, fd);
}
/*
int	main(int argc, char *argv[])
{
	if (argc < 2)
		return (0);
	ft_putendl_fd(argv[1], 1);
}
*/
