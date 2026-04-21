/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:11:34 by alauer            #+#    #+#             */
/*   Updated: 2025/12/17 14:49:48 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putaddress_fd_base_ret(unsigned long n, char *base, int fd)
{
	unsigned long	baselen;
	int				out;

	baselen = ft_strlen(base);
	out = ft_addresslen_base(n, baselen);
	if (n >= baselen)
	{
		ft_putaddress_fd_base_ret(n / baselen, base, fd);
		ft_putaddress_fd_base_ret(n % baselen, base, fd);
	}
	else
	{
		ft_putchar_fd(base[n], fd);
	}
	return (out);
}

/*
int main(void)
{
	int test[] = {0, 120, -12};
	int i = 0;
	while(i < 3)
	{
		ft_putnbr_fd_base_ret(test[i], "-+345", 1);
		i++;
	}
	return (0);
}
*/
