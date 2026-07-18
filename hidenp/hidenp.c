/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hidenp.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 13:27:48 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 13:42:44 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>


int ft_strlen(char *s)
{
	int len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}
int ft_hidenp(char *hidden, char *big)
{
	int i;
	int found;

	if (!*hidden)
		return (1);
	i = 0;
	found = 0;
	while (*big)
	{
		if (*big == hidden[i])
		{
			i++;
			found++;
		}
		big++;
	}
	if (found == ft_strlen(hidden))
		return (1);
	else
		return (0);
}
void ft_putnbr(int nbr)
{
	char c;

	if (nbr > 9)
		ft_putnbr( nbr / 10);
	c = (nbr % 10) + 48;
	write(1, &c, 1);
}
int main(int argc, char **argv)
{
	int res;

	if (argc != 3)
	{
		write(1, "\n", 1);
		return (0);
	}
	res = ft_hidenp(*(argv + 1), *(argv + 2));
	ft_putnbr(res);
	write(1, "\n", 1);
	return (0);
}
