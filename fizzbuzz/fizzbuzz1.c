/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 19:16:01 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/06 19:29:11 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_multiples(int nbr)
{
	int mult;
	
	mult = 0;
	if (nbr % 3 == 0)
		mult = 3;
	if (nbr % 5 == 0)
		mult += 5;
	return (mult);
}
void ft_putnbr(int nbr)
{
	char c;
	if (nbr == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nbr < 0)
		write(1, "-", 1);
	if (nbr > 9)
		ft_putnbr(nbr / 10);
	c = nbr % 10 + 48;
	write(1, &c, 1);
}

int main()
{
	int nbr;

	nbr = 1;
	while (nbr <= 100)
	{
		if (ft_multiples(nbr) == 3)
			write(1, "fizz\n", 5);
		else if (ft_multiples(nbr) == 5)
			write(1, "buzz\n", 5);
		else if (ft_multiples(nbr) == 8)
			write(1, "fizzbuzz\n", 9);
		else
		{
			ft_putnbr(nbr);
			write(1, "\n", 1);
		}
		nbr++;
	}
}
