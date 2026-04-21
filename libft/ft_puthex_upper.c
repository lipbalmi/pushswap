/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_upper.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 14:59:11 by alauer            #+#    #+#             */
/*   Updated: 2026/03/24 14:59:12 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_puthex_upper(unsigned int n)
{
	int		buff_len;
	char	*str;
	int		out;

	if (!n)
		return (0);
	buff_len = ft_intlen_hex((int) n);
	out = buff_len;
	str = malloc(buff_len + 1);
	if (!str)
		return (0);
	str[buff_len--] = '\0';
	while (n > 0)
	{
		if ((n % 16) >= 10 && (n % 16) <= 16)
			str[buff_len--] = 'A' + (6 -(16 - (n % 16)));
		else
			str[buff_len--] = (n % 16) + 48;
		n /= 16;
	}
	ft_putstr_fd(str, 1);
	free(str);
	return (out);
}

/*
#include <stdlib.h>

int	main(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	ft_puthex((unsigned int)atoi(argv[1]));
}
*/
