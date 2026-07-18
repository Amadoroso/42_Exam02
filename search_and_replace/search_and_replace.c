/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 19:13:11 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/15 19:18:52 by apinho-a         ###   ########.fr       */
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

void	ft_search_and_replace(char *s, char *srch, char *rep)
{
	while (*s)
	{
		if (*s == *srch)
			write(1, &*rep, 1);
		else
			write(1, &*s, 1);
		s++;
	}
	write(1, "\n", 1);
}


int main(int argc, char **argv)
{
	if (argc != 4)
	{
		write(1, "\n", 1);
		return (0);
	}
	if (ft_strlen(*(argv + 2)) != 1 || ft_strlen(*(argv + 3)) != 1)
	{
		write(1, "\n", 1);
		return (0);
	}
	ft_search_and_replace(*(argv + 1), *(argv + 2), *(argv + 3));
	return (0);
}