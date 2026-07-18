/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inter.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 16:30:02 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/14 16:57:21 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_strlen(char *str)
{
	int len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	ft_scan(char *str, char c, int end)
{
	int i;

	i = 0;
	while (str[i] && i < end)
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

void ft_inter(char *s1, char *s2)
{
	int i;
	int s2_len;

	s2_len = ft_strlen(s2);

	i = 0;
	while (s1[i])
	{
		if (!ft_scan(s1, s1[i], i)) // Its not repeated
		{
			if (ft_scan(s2, s1[i], s2_len)) // and It found the char
				write(1, &s1[i], 1);
		}
		i++;
	}
}

int main(int argc, char **argv)
{
	if (argc != 3)
	{
		write(1, "\n", 1);
		return 0;
	}
	ft_inter(*(argv + 1), *(argv + 2));
	return (0);
}
