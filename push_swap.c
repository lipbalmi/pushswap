/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:11:34 by alauer            #+#    #+#             */
/*   Updated: 2026/05/30 00:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	err(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

int	input_sanitize(char *argvi, char **args)
{
	int		i;
	int		occ;
	long	cmp;

	i = (argvi[0] == '-');
	if (!argvi[i] || (argvi[i] == '0' && (argvi[i + 1] || i)))
		err();
	while (argvi[i] >= '0' && argvi[i] <= '9')
		i++;
	if (argvi[i])
		err();
	cmp = ft_atol(argvi);
	if (cmp < INT_MIN || cmp > INT_MAX)
		err();
	i = 0;
	occ = 0;
	while (args[i])
	{
		if (ft_strncmp(argvi, args[i++], ft_strlen(argvi) + 1) == 0)
			occ++;
	}
	if (occ > 1)
		err();
	return (ft_atoi(argvi));
}

t_dlist	*stack_init(char **args, int n)
{
	t_dlist	*stack;
	t_dlist	*tmp;
	int		i;

	stack = new_int_node(input_sanitize(args[n - 1], args));
	if (!stack)
		return (NULL);
	i = n - 2;
	while (i >= 0)
	{
		tmp = new_int_node(input_sanitize(args[i--], args));
		if (!tmp)
		{
			ft_dlstclear(&stack, del);
			return (NULL);
		}
		ft_dlstadd_front(&stack, tmp);
	}
	return (stack);
}

static t_dlist	*build_stack(int argc, char **argv, int *n)
{
	char	**split;
	t_dlist	*stack;

	if (argc == 2)
	{
		split = ft_split(argv[1], ' ');
		if (!split)
			return (NULL);
		*n = arr_length((void **)split) + 1;
		if (*n <= 0)
		{
			free_split(split);
			err();
		}
		stack = stack_init(split, *n);
		free_split(split);
		return (stack);
	}
	*n = argc - 1;
	return (stack_init(argv + 1, *n));
}

int	main(int argc, char **argv)
{
	t_dlist	*a;
	t_dlist	*b;
	int		n;

	a = NULL;
	b = NULL;
	n = 0;
	if (argc < 2)
		return (0);
	a = build_stack(argc, argv, &n);
	if (!a && n > 0)
		err();
	if (!a || is_sorted(a))
	{
		ft_dlstclear(&a, del);
		return (0);
	}
	normalize(a, n);
	if (n <= 5)
		sort_small(&a, &b, n);
	else
		radix_sort(&a, &b, n);
	ft_dlstclear(&a, del);
	ft_dlstclear(&b, del);
	return (0);
}
