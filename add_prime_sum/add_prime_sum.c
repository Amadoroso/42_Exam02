/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_prime_sum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 12:05:14 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 12:25:32 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_iswspace(char c)
{
	if (c >= 9 && c <= 13)
		return (1);
	if (c == ' ')
		return (1);
	else
		return (0);
}

int ft_isdigit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

int ft_atoi(char *s)
{
	int res;
	int neg;
	
	while (ft_iswspace(*s))
		s++;
	neg = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			neg = -1;
		s++;
	}
	res = 0;
	while (ft_isdigit(*s))
	{
		res = res * 10 + (*s - 48);
		s++;
	}
	return (res * neg);
}

int ft_isprime(int n)
{
	int nbr;
	
	nbr = 2;
	if (n == 0)
		return (0);
	if (n == 1)
		return (1);
	while (nbr < n)
	{
		if (n % nbr == 0)
			return (0);
		nbr++;
	}
	return (1);
}

void ft_putnbr(int n)
{
	char c;

	if (n > 9)
		ft_putnbr(n / 10);
	c = (n % 10) + 48;
	write(1, &c, 1);
	
}

void ft_add_prime_sum(int n)
{
	int prime;
	int sum;

	prime = 2;
	sum = 0;
	while (prime <= n)
	{
		if (ft_isprime(prime))
			sum = sum + prime;
		prime++;
	}
	ft_putnbr(sum);
}

int main(int argc, char **argv)
{
	int nbr;
	
	if (argc != 2)
	{
		write(1, "0\n", 2);
		return (0);
	}
	nbr = ft_atoi(*(argv + 1));
	ft_add_prime_sum(nbr);
	write(1, "\n", 1);
	return (0);
}