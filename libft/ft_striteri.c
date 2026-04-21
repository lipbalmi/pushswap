/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:10:23 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 16:27:01 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int		i;

	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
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
