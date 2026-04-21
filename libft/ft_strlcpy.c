/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:23:28 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:29:16 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	max_cpy;
	size_t	i;
	size_t	str_size;

	i = 0;
	str_size = ft_strlen(src);
	if (size <= 0)
		return (str_size);
	max_cpy = size - 1;
	while (i < max_cpy && src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (str_size);
}
