/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 19:14:06 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/07 19:20:52 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_isalpha(char c)
{
	if (c >= 65 && c <= 90)
		return (32);
	if (c >= 97 && c <= 122)
		return (-32);
	else
		return (0);
}

void	ft_printer(char *str)
{
	while (*str)
	{
		if (ft_isalpha(*str) < 0)
			*str = *str - 32;
		else if (ft_isalpha(*str) > 0)
			*str = *str + 32;
		write(1, &(*str), 1);
		str++;
	}
	write(1, "\n", 1);
}

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	ft_printer(*(argv + 1));
	return (0);
}