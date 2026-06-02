/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:34:30 by alauer            #+#    #+#             */
/*   Updated: 2025/12/03 10:37:23 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isspace(int c)
{
	if ((c >= 9 && c <= 13) || c == 32)
		return (1);
	else
		return (0);
}

long	ft_atol(const char *nptr)
{
	char	*str;
	long	pol;
	long	out;

	pol = 1;
	out = 0;
	if (!*nptr)
		return (0);
	str = (char *)nptr;
	while (ft_isspace(*str))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			pol = -1;
		str++;
	}
	while (ft_isdigit(*str))
	{
		out = out * 10 + ((*str) - 48);
		str++;
	}
	return (out * pol);
}

// #include <stdio.h>
// int	main(int argc, char **argv)
// {
// 	if (argc < 2)
// 		return (1);
//
// 	long	test = ft_atol(argv[1]);
// 	if (!test)
// 		write(1, "X\n", 2);
// 	else
// 		printf("%ld\n", test);
// 	return (0);
// }
