/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 15:46:51 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/06 15:54:20 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*str)
	{
		str++;
		i++;
	}
	return (i);
}

int	main(int argc, char **argv)
{
	int len;
	
	if (argc != 2)
		return ((int) write(1, "\n", 1));
	len = ft_strlen(*(argv + 1));
	len--;
	
	while (len >= 0)
	{
		write(1, &argv[1][len], 1);
		len--;
	}
	write(1, "\n", 1);
	return (0);
}