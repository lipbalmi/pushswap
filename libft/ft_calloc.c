/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:43:47 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:48:53 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*u_ptr;

	u_ptr = 0;
	if (!nmemb || !size)
		return (malloc(0));
	if (size > (size_t)-1 / nmemb)
		return (NULL);
	u_ptr = malloc(nmemb * size);
	if (!u_ptr)
		return (0);
	ft_memset(u_ptr, 0, nmemb * size);
	return (u_ptr);
}
