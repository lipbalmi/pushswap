/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_intlen_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 14:59:59 by alauer            #+#    #+#             */
/*   Updated: 2026/03/24 15:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_intlen_base(int n, int baselen)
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
