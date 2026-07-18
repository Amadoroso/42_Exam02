/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_wstr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 18:24:35 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/07 14:11:16 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_word_count(char *str)
{
	int count;

	count = 0;
	while (*str)
	{
		if (*str != ' ' && (*(str + 1) == ' ' || *(str + 1) == '\0'))
			count++;
		str++;
	}
	return (count);
}

char **ft_split(char *str, int *word_count)
{
	char **words_ptr;
	char *word;
	int i;
	int j;

	*word_count = ft_word_count(str);
	if (*word_count == 0)
		return (NULL);
	words_ptr = malloc(sizeof(char *) * (*word_count + 1));
	if (!words_ptr)
		return (NULL);
	*(words_ptr + *word_count) = NULL;
	j = 0;
	while (*str)
	{
		i = 0;
		while (*str == ' ')
			str++;
		while (str[i] != ' ' && str[i] != '\0')
			i++;
		word = malloc(sizeof(char) * (i + 1));
		*(word + i) = 0;
		i = 0;
		while (*str != ' ' && *str != '\0')
		{
			word[i] = *str;
			i++;
			str++;
		}
		*(words_ptr + j) = word;
		j++;
	}
	return (words_ptr);
}

void	ft_rev_printer(char **words_ptr, int word_count)
{
	int i;

	word_count--;
	while (word_count >= 0)
	{
		i = 0;
		while (words_ptr[word_count][i])
		{
			write(1, &words_ptr[word_count][i], 1);
			i++;
		}
		if (word_count != 0)
			write(1, " ", 1);
		word_count--;
	}
	write(1, "\n", 1);
}

int main(int argc, char **argv)
{
	char **words_ptr;
	int	word_count;
	
	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	words_ptr = ft_split(*(argv + 1), &word_count);
	ft_rev_printer(words_ptr, word_count);
	// FALTA UM FREE AQUI
	return (0);
}