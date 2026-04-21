/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:10:23 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 12:10:29 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	char	*out;

	i = 0;
	out = ft_strdup(s);
	while (out[i] != '\0')
	{
		out[i] = f(i, out[i]);
		i++;
	}
	return (out);
}
//
// char	capitalize_first(unsigned int ind, char letter)
// {
// 	if (ind == 0 && (letter <= 122 && letter >= 97))
// 		letter = letter - 32;
// 	return (letter);
// }
//
//
// char	lower_first(unsigned int ind, char letter)
// {
// 	if (ind == 0 && (letter <= 90 && letter >= 65))
// 		letter = letter + 32;
// 	return (letter);
// }
// //
// #include <stdio.h>
// int	main(void)
// {
// 	char *string = "hello";
// 	string = ft_strmapi(string, capitalize_first);
// 	printf("%s\n", string);
// 	char *string2 = "HELLO";
// 	string2 = ft_strmapi(string2, lower_first);
// 	printf("%s\n", string2);
// }
