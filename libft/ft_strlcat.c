/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:21:29 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:30:40 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	max_cnc;
	size_t	i;
	size_t	dst_size;
	size_t	str_size;

	i = 0;
	dst_size = ft_strlen(dst);
	str_size = ft_strlen(src);
	max_cnc = size - dst_size - 1;
	if (dst_size >= size)
		return (size + str_size);
	while (i < max_cnc && src[i] != '\0')
	{
		dst[dst_size + i] = src[i];
		i++;
	}
	dst[dst_size + i] = '\0';
	return (dst_size + str_size);
}
