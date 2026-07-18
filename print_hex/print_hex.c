/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 12:51:40 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 13:02:44 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_iswspace(char c)
{
	if (c >= 9 && c <= 13)
		return (1);
	else if (c == ' ')
		return (1);
	else
		return (0);
}

int ft_atoi_base(char *s, int base_len)
{
	char *base = "0123456789abcdef";
	int i;
	char c;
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

void ft_putnbr_base(int nbr)
{
	char *hex = "0123456789abcdef";

	if (nbr > 15)
		ft_putnbr_base(nbr / 16);
	write(1, &hex[nbr % 16], 1);
}

int main(int argc, char **argv)
{
	int nbr;
	
	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	nbr = ft_atoi_base(*(argv + 1), 10);
	ft_putnbr_base(nbr);
	write(1 ,"\n", 1);
	return (0);
}