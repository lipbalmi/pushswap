/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:11:42 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:15:14 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*p1;
	char	cr;

	cr = (char)c;
	p1 = (char *)s;
	while (*p1 != '\0')
	{
		if (*p1 == cr)
			return (p1);
		p1++;
	}
	if (cr == '\0')
		return (p1);
	return (NULL);
}
