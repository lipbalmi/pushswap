/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:14:00 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 15:29:39 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*out;
	size_t	str_size;

	out = 0;
	str_size = ft_strlen(s) + 1;
	out = malloc(str_size);
	if (!out)
		return (0);
	str_size = ft_strlcpy(out, s, str_size);
	return (out);
}
