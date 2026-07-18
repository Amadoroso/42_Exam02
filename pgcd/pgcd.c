/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pgcd.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 13:43:44 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 13:58:31 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int ft_iswspace(char c)
{
	if (c >= 9 && c <= 13)
		return (1);
	else if (c == ' ')
		return (1);
	else
		return (0);
}
void	ft_putnbr_base(int n, int base)
{
	char *base_ = "0123456789";

	if (n > base - 1)
		ft_putnbr_base(n / base, base);
	write(1, &base_[n % base], 1);
}
int ft_atoi_base(char *s, int base_len)
{
	char *base = "0123456789abcdef";
	char c;
	int i;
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
	while (*s)
	{
		c = *s;
		if (*s >= 'A' && *s <= 'Z')
			c = *s + 32;
		i = 0;
		while (base[i] && i < base_len)
		{
			if (c == base[i])
			{
				res = res * base_len + i;
				break;
			}
			if (i == base_len - 1)
				return (res * neg);
			i++;
		}
		s++;
	}
	return (res * neg);
}
int ft_pgcd(int n1, int n2)
{
	int denom;
	if (n1 == 0 || n2 == 0)
		return (0);
	if (n1 == n2)
		return (n1);
	if (n1 > n2)
	{
		denom = n1 - 1;
		while (denom != 0)
		{
			if (n1 % denom == 0 && n2 % denom == 0)
				return (denom);
			denom--;
		}
	}
	else
	{
		denom = n2 - 1;
		while (denom != 0)
		{
			if (n1 % denom == 0 && n2 % denom == 0)
				return (denom);
			denom--;
		}
	}
	return (denom);
}

int main(int argc, char **argv)
{
	int n1;
	int n2;
	int denom;
	
	if (argc != 3)
	{
		write(1, "\n", 1);
		return (0);
	}
	n1 = ft_atoi_base(*(argv + 1), 10);
	n2 = ft_atoi_base(*(argv + 2), 10);
	denom = ft_pgcd(n1, n2);
	ft_putnbr_base(denom, 10);
	write(1, "\n", 1);
}