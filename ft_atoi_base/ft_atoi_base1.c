/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/08 11:13:16 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/08 12:15:42 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
int	ft_atoi_base(const char *str, int str_base)
{
	char* def = "0123456789abcdef";
	char base[17];
	char* s_str;
	char c;
	int found;
	int res;
	int neg;
	int i;
	int j;

	s_str = (char *) str;
	// trimming base according to str_base
	i = 0;
	while (i < str_base && *def)
	{
		base[i] = *def;
		i++;
		def++;
	}
	base[i] = 0;
	// first check for sign
	i = 0;
	neg = 1;
	if (s_str[i] == '-' || s_str[i] == '+')
	{
		if (s_str[i] == '-')
			neg = -1;
		i++;
	}
	// actual atoi_base
	res = 0;
	while (s_str[i])
	{
		found = 0;
		j = 0;
		if (s_str[i] >= 'A' && s_str[i] <= 'Z')
			c = s_str[i] + 32;
		else
			c = s_str[i];
		while (base[j])
		{
			if (c == base[j])
			{
				res = res * str_base + j;
				found = 1;
				break;
			}
			j++;
		}
		if (found == 0)
			return (res * neg);
		i++;
	}
	return (res * neg);
}
#include <stdio.h>
int main()
{
	printf("%i", ft_atoi_base("Aa", 15));
}