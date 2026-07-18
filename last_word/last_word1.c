/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_word.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 14:13:29 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/07 17:40:20 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_iswspace(char c)
{
	if (c == ' ' || c == '\t')
		return (1);
	else
		return (0);
}

int ft_count_words(char *str)
{
	int count;

	count = 0;
	while (*str)
	{
		while (ft_iswspace(*str))
			str++;
		if (!ft_iswspace(*str) && *str != 0)
			count++;
		while (!ft_iswspace(*str) && *str != 0)
			str++;
	}
	return (count);
}

void	ft_last_word(char *str, int word_count)
{
	while (*str)
	{
		while (ft_iswspace(*str))
			str++;
		if (!ft_iswspace(*str) && *str != 0)
			word_count--;
		if (word_count == 0)
		{
			while (*str && !ft_iswspace(*str))
			{
				write(1, &(*str), 1);
				str++;
			}
		}
		while (!ft_iswspace(*str) && *str != 0)
			str++;
	}
}

int	main(int argc, char **argv)
{
	int	word_count;

	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	word_count = ft_count_words(*(argv + 1));
	ft_last_word(*(argv + 1), word_count);
	write(1, "\n", 1);
	return (0);
}