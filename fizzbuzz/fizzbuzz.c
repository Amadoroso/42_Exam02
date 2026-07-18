/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 16:15:51 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/15 16:40:42 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_putnbr(int n)
{
	char c;

	if (n > 9)
		ft_putnbr(n / 10);
	c = (n % 10) + 48;
	write(1, &c, 1);
	
}

void ft_fizzbuzz()
{
	int n;

	n = 1;
	while (n <= 100)
	{
		if (n % 3 == 0)
			write(1, "fizz", 4);
		if (n % 5 == 0)
			write(1, "buzz", 4);
		else if (n % 5 != 0 && n % 3 != 0)
		{
			ft_putnbr(n);
		}
		write(1, "\n", 1);
		n++;
	}
}

int main()
{
	ft_fizzbuzz();
	return (0);
}