/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:00:47 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 15:36:53 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

static void	cleaner(char **to_clean)
{
	int	i;

	i = 0;
	if (!to_clean)
		return ;
	while (to_clean[i] != 0)
	{
		free(to_clean[i]);
		i++;
	}
	free(to_clean);
}

static char	**parent_alloc(char const *str, char del)
{
	int		n_subs;
	int		i;
	int		j;
	char	**out;

	i = 0;
	n_subs = 0;
	while (str[i] != '\0')
	{
		if (str[i] == del)
			i++;
		else
		{
			n_subs++;
			j = 0;
			while (str[i + j] != del && str[i + j] != '\0')
				j++;
			i = i + j;
		}
	}
	out = malloc(sizeof (char *) * (n_subs + 1));
	if (!out)
		return (0);
	out[n_subs] = 0;
	return (out);
}

static char	**splitta(char **out, char const *s, char c, int subs)
{
	int	k;
	int	l;

	k = 0;
	while (s[k] != '\0')
	{
		if (s[k] == c)
			k++;
		else
		{
			subs++;
			l = 0;
			while (s[k + l] != c && s[k + l] != '\0')
				l++;
			out[subs - 1] = malloc(l + 1);
			if (!out[subs - 1])
			{
				cleaner(out);
				return (0);
			}
			ft_strlcpy(out[subs -1], &s[k], l + 1);
			k = k + l;
		}
	}
	return (out);
}

char	**ft_split(char const *s, char c)
{
	char	**out;
	int		subs;

	subs = 0;
	out = parent_alloc(s, c);
	out = splitta(out, s, c, subs);
	return (out);
}

/*
int main(int argc, char *argv[])
{
	if (argc < 3)
		return (0);
	char **test = parent_alloc(argv[1], *argv[2]);
	cleaner(test);
	test = ft_split(argv[1], *argv[2]);
	cleaner(test);
	
	int		k = 0;
	char	**prnt_ar = ft_split(argv[1], *argv[2]);
	while (prnt_ar[k])
	{
		printf("Substring [%d]: %s\n", k, prnt_ar[k]);
		k++;
	}
	k = 0;
	while (prnt_ar[k])
	{
		free(prnt_ar[k]);
		k++;
	}
	free(prnt_ar[k]);
	free(prnt_ar);
	
	return (1);
}
*/
