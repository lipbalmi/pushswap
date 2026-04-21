/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 12:11:57 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 11:48:12 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*out;
	int		buff_size;

	buff_size = (ft_strlen(s1) + ft_strlen(s2) + 1);
	out = malloc(buff_size);
	if (!out)
		return (NULL);
	ft_strlcpy(out, s1, buff_size);
	ft_strlcat(out, s2, buff_size);
	return (out);
}
