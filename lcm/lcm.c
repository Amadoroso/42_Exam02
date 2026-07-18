/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lcm.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 13:03:36 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 13:27:15 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int    lcm(unsigned int a, unsigned int b)
{
	unsigned int n;

	if (a == 0 || b == 0)
		return (0);
	
	if (a == b)
		return (a);
	if (a > b)
	{
		n = a - 1;
		while (n != 0)
		{
			if (a % n == 0 && b % n == 0)
			{
				return ((a * b) / n);
			}
			n--;
		}
	}
	else
	{
		n = b - 1;
		while (n != 0)
		{
			if (a % n == 0 && b % n == 0)
			{
				return ((a * b) / n);
			}
			n--;
		}		
	}
	return ((a * b) / n);
}

/* #include <stdio.h>
int main()
{
	printf("%i", lcm(2, 2));

} */