/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inter.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 09:56:18 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 10:09:35 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_inter(char *s1, char *s2)
{
	int i;
	int j;
	int k;
	int rep;

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (s2[j])
		{
			if (s1[i] == s2[j])
			{
				k = 0;
				rep = 0;
				while (k < i) // checking doubles
				{
					if (s1[k] == s1[i])
						rep++;
					k++;
				}
				if (rep == 0)
					write(1, &s1[i], 1);
				break;
			}
			j++;
		}
		i++;
	}
	write(1, "\n", 1);
}

int main(int argc, char **argv)
{
	if (argc != 3)
	{
		write(1, "\n", 1);
		return (0);
	}
	ft_inter(*(argv + 1), *(argv + 2));
}