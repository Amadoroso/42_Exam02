/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/08 14:08:21 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/08 14:16:01 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <limits.h>

char	*ft_itoa(int nbr)
{
	char *str;
	int nbr_cp;
	int i;
	int neg;
	int digits;

	if (nbr == INT_MIN)
	{
		str = malloc(sizeof(char) * (11 + 1));
		str[11] = 0;
		while (str[i])
		{
			
		}
	}
	if (nbr == 0)
	// counting digits to malloc
	nbr_cp = nbr;
	digits = 0;
	while (nbr_cp > 0)
	{
		nbr_cp = nbr_cp / 10;
		digits++;
	}
	neg = 1;
	if (nbr < 0)
	{
		digits++;
		neg = -1;
	}
	str = malloc(sizeof(char) * (digits + 1));
	if (!str)
		return (NULL);
	str[digits] = 0;
	while (nbr > 0)
	return (str);
}

int main()
{
	ft_itoa(123);
	return (0);
}