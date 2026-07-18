/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 17:11:37 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/15 17:34:40 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_itoa(int nbr)
{
	char *n;
	char *int_min = "-2147483648";
	int neg;
	int i;
	int digits;
	int nbr_cpy;

	neg = 0;
	nbr_cpy = nbr;
	digits = 0;
	i = 0;

	if (nbr == 0)
	{
		n = malloc(sizeof(char) * 2);
		if (!n)
			return (NULL);
		n[0] = '0';
		n[1] = 0;
		return (n);
	}
	if (nbr == -2147483648)
	{
		n = malloc(sizeof(char) * 12);
		if (!n)
			return (NULL);
		n[11] = 0;
		while (*int_min)
		{
			n[i] = *int_min;
			i++;
			int_min++;
		}
		return (n);
	}
	while (nbr_cpy)
	{
		nbr_cpy = nbr_cpy / 10;
		digits++;
	}
	if (nbr < 0)
	{
		neg = 1;
		digits++;
		nbr = -nbr;
	}
	n = malloc(sizeof(char) * (digits + 1));
	if (!n)
		return (NULL);
	n[digits] = 0;
	digits--;
	while (nbr && digits >= 0)
	{
		n[digits] = (nbr % 10) + 48;
		digits--;
		nbr = nbr / 10;
	}
	if (neg)
		n[0] = '-';
	return (n);
}
/* #include <stdio.h>
int main()
{
	printf("%s", ft_itoa(0));
} */