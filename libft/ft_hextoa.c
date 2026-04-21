/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:03:30 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 16:08:49 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static char	*strintput(char *str, int size)
{
	char	*out;

	out = malloc(size);
	if (!out)
		return (0);
	ft_strlcpy(out, str, size);
	return (out);
}

static int	ft_intlen(int n)
{
	int	out;

	out = 0;
	while (n > 9)
	{
		out++;
		n = n / 10;
	}
	if (n >= 0 && n <= 9)
		out++;
	return (out);
}

static char	*intstrcpy(char *str, int n, int size, int pol)
{
	int	i;

	i = 0;
	str[size + pol] = '\0';
	i = size + pol - 1;
	while (n > 0)
	{
		str[i] = ((n % 10) + 48);
		i--;
		n /= 10;
	}
	if (pol == 1)
		str[0] = '-';
	return (str);
}

char	*ft_itoa(int n)
{
	char	*out;
	int		size;
	int		pol;
	int		cpy;

	pol = 0;
	cpy = n;
	if (n == 0)
		return (strintput("0", 2));
	if (n == -2147483648)
		return (strintput("-2147483648", 12));
	if (n < 0)
	{
		pol = 1;
		cpy *= -1;
	}
	size = ft_intlen(cpy);
	out = malloc(size + pol + 1);
	if (!out)
		return (0);
	out = intstrcpy(out, cpy, size, pol);
	return (out);
}

/*
int main(void)
{
	char *test;
	int	test1 = -2147483648;
	test = ft_itoa(test1);
	printf("%s\n", test);
	free(test);
	int	test2 = 2147483647;
	test = ft_itoa(test2);
	printf("%s\n", test);
	free(test);
	int	test3 = 0;
	test = ft_itoa(test3);
	printf("%s\n", test);
	free(test);
	int	test4 = 9;
	test = ft_itoa(test4);
	printf("%s\n", test);
	free(test);
	int	test5 = 10000;
	test = ft_itoa(test5);
	printf("%s\n", test);
	free(test);
	int	test6 = -19;
	test = ft_itoa(test6);
	printf("%s\n", test);
	free(test);
	return (1);
}
*/
