/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 15:54:46 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/06 17:57:54 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_putnbr(int n)
{
	char c;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n > 9)
	{
		ft_putnbr(n / 10);
	}
	c = (n % 10) + 48;
	write(1, &c, 1);
}

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 == *s2 && *s1 != 0 && *s2 != 0)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int	ft_atoi(char *nbr)
{
	int neg;
	int res;
	if (!ft_strcmp(nbr, "-2147483648"))
		return (-2147483648);
	while (*nbr >= 9 && *nbr <= 13)
		nbr++;
	neg = 1;
	if (*nbr == '-' || *nbr == '+')
	{
		if (*nbr == '-')
			neg = -1;
		nbr++;
	}
	res = 0;
	while (*nbr >= '0' && *nbr <= '9')
	{
		res = res * 10 + (*nbr - 48);
		nbr++;
	}
	return (res * neg);
}


int	ft_op(char *op, int nbr1, int nbr2)
{
	if (!ft_strcmp(op, "+"))
		return (nbr1 + nbr2);
	else if (!ft_strcmp(op, "-"))
		return (nbr1 - nbr2);
	else if (!ft_strcmp(op, "*"))
		return (nbr1 * nbr2);
	else if (!ft_strcmp(op, "/"))
		return (nbr1 / nbr2);
	else if (!ft_strcmp(op, "%"))
		return (nbr1 % nbr2);
	return (-1);
}
#include <limits.h>
int	main(int argc, char **argv)
{
	int nbr1;
	int nbr2;
	char *op;
	
	if (argc != 4)
		return ((int) write(1, "\n", 1));
	nbr1 = ft_atoi(*(argv + 1));
	op = *(argv + 2);
	nbr2 = ft_atoi(*(argv + 3));
	ft_putnbr(ft_op(op, nbr1, nbr2));
	write(1, "\n", 1);
	return (0);	
}