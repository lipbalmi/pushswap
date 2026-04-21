/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 12:11:57 by alauer            #+#    #+#             */
/*   Updated: 2025/12/17 14:56:11 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char		*out;
	char const	*src;
	size_t		total_cpy_len;

	if (ft_strlen(s) <= start)
	{
		out = malloc(1);
		if (!out)
			return (NULL);
		out[0] = '\0';
		return (out);
	}
	total_cpy_len = ft_strlen(s) - start;
	if (total_cpy_len > len)
		total_cpy_len = len;
	total_cpy_len++;
	out = malloc(total_cpy_len);
	if (!out)
		return (NULL);
	src = &s[start];
	ft_strlcpy(out, src, total_cpy_len);
	return (out);
}
