/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_word.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 16:41:17 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/15 16:53:54 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_iswspace(char c)
{
	if (c == ' ' || c == '\t')
		return (1);
	else
		return (0);
}

int ft_wcount(char *s)
{
	int wcount;

	wcount = 0;
	while (*s)
	{
		while (ft_iswspace(*s))
			s++;
		if (!ft_iswspace(*s) && *s != 0)
		{
			wcount++;
			s++;
		}
		while (!ft_iswspace(*s) && *s != 0)
			s++;
	}
	return (wcount);
}
void ft_putstr(char *s)
{
	while (*s && !ft_iswspace(*s))
	{
		write(1, &*s, 1);
		s++;
	}
	write(1, "\n", 1);
}
void ft_lastw(char *s, int wcount)
{
	if (wcount == 0)
	{
		write(1 , "\n", 1);
		return ;
	}
	while(*s)
	{
		while (ft_iswspace(*s))
			s++;
		if (!ft_iswspace(*s) && *s != 0)
		{
			wcount--;
		}
		if (wcount == 0)
		{
			ft_putstr(s);
			return ;
		}
		while (!ft_iswspace(*s) && *s != 0)
			s++;
	}
}

int main(int argc, char **argv)
{
	int wcount;

	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	wcount = ft_wcount(*(argv + 1));
	ft_lastw(*(argv + 1), wcount);
}