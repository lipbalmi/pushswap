/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_addresslen.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 14:59:32 by alauer            #+#    #+#             */
/*   Updated: 2026/03/24 14:59:33 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_addresslen(long unsigned int n)
{
	long unsigned int	out;

	out = 0;
	if (!n)
		return (1);
	while (n > 0)
	{
		out++;
		n /= 16;
	}
	return (out);
}
