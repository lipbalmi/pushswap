/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:01:11 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 14:56:36 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(const void *dest, const void *src, size_t n)
{
	unsigned char	*p1;
	unsigned char	*p2;
	size_t			i;

	i = n;
	p1 = (unsigned char *)dest;
	p2 = (unsigned char *)src;
	if (dest > src && src + n > dest)
	{
		while (i > 0)
		{
			i--;
			p1[i] = p2[i];
		}
	}
	else
	{
		i = 0;
		while (i < n)
		{
			p1[i] = p2[i];
			i++;
		}
	}
	return ((void *)dest);
}
