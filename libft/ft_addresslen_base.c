/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_addresslen_base.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 14:59:43 by alauer            #+#    #+#             */
/*   Updated: 2026/03/24 14:59:44 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_addresslen_base(unsigned long n, unsigned long baselen)
{
	int	out;

	out = 0;
	if (!n)
		return (1);
	while (n > 0)
	{
		out++;
		n /= baselen;
	}
	return (out);
}
