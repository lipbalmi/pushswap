/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:56:38 by alauer            #+#    #+#             */
/*   Updated: 2026/05/30 00:00:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft.h"
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# define INT_MIN -2147483648
# define INT_MAX 2147483647

void		err(void);
int			input_sanitize(char *argvi, char **args);
t_dlist		*stack_init(char **args, int n);

void		sa(t_dlist **a);

void		pa(t_dlist **a, t_dlist **b);
void		pb(t_dlist **a, t_dlist **b);

void		ra(t_dlist **a);
void		rra(t_dlist **a);

void		normalize(t_dlist *stack, int n);

void		sort_small(t_dlist **a, t_dlist **b, int n);
void		radix_sort(t_dlist **a, t_dlist **b, int n);

void		del(void *content);
int			is_sorted(t_dlist *a);
t_dlist		*new_int_node(int val);
int			arr_length(void **arr);
void		free_split(char **split);

#endif
