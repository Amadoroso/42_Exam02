/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 10:16:12 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 10:30:23 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>


void ft_mirror(char *s)
{
	char c;

	while (*s)
	{
		if (*s >= 'a' && *s <= 'z')
		{
			c = ('a' + 'z') - *s; // 219 - o char do momento dá o mirror
			write(1, &c, 1);
		}
		else if (*s >= 'A' && *s <= 'Z')
		{
			c = ('A' + 'Z') - *s;
			write(1, &c, 1);
		}
		else
			write(1, &*s, 1);
		s++;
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
	
	ft_mirror(*(argv + 1));
}
