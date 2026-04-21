/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_longlen_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 15:00:30 by alauer            #+#    #+#             */
/*   Updated: 2026/03/24 15:00:31 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_longlen_base(long n, long baselen)
{
	int	out;

	out = 0;
	if (!n)
		return (1);
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		out++;
		n /= baselen;
	}
	return (out);
}
