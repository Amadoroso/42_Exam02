/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 16:57:58 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/15 17:10:55 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi_base(const char *str, int str_base)
{
	char *base = "0123456789abcdef";
	char c;
	int i;
	int neg;
	int res;

	neg = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			neg = -1;
		str++;
	}
	res = 0;
	while (*str)
	{
		i = 0;
		c = *str;
		if (c >= 'A' && c <= 'Z')
			c = c + 32;
		while (base[i] && i < str_base)
		{
			if (c == base[i])
			{
				res = res * str_base + i;
				break ;
			}
			if (i == str_base - 1)
				return (res * neg);
			i++;
		}
		str++;
	}
	return (res * neg);
}
/* #include <stdio.h>
int main()
{
	printf("%i", ft_atoi_base("FF", 16));
	return (0);
} */