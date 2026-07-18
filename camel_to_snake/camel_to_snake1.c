/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camel_to_snake.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/08 09:32:51 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/08 10:02:24 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int	ft_iscap(char c)
{
	if (c >= 65 && c <= 90)
		return (1);
	else
		return (0);
}

void	ft_decap(char **str)
{
	if (**str >= 65 && **str <= 90)
		**str = **str + 32;
}

int	ft_word_counter(char *str)
{
	int count;

	count = 0;
	while (*str)
	{
		while (!ft_iscap(*str) && *str != 0)
			str++;
		if (ft_iscap(*str))
		{
			count++;
			str++;
		}
		else if (*str == 0)
			count++;
	}
	return (count);
}
int	ft_strlen(char *str)
{
	int len;
	
	len = 0;
	while (str[len])
		len++;
	return (len);
}
void	ft_printer(char *str)
{
	while (*str)
	{
		write(1, &(*str), 1);
		str++;
	}
	write(1, "\n", 1);
}

void	ft_snake(char *str, int words)
{
	char *snake;
	int i;
	
	snake = malloc(sizeof(char) * (ft_strlen(str) + (words - 1)));
	if (!snake)
		return ;
	i = 0;
	while (*str)
	{
		while (!ft_iscap(*str) && *str != 0)
		{
			snake[i] = *str;
			i++;
			str++;
		}
		if (ft_iscap(*str) && *str != 0)
		{
			snake[i] = '_';
			i++;
			ft_decap(&str);
		}
	}
	ft_printer(snake);
	free(snake);
}

int	main(int argc, char **argv)
{
	int words;
	
	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	words = ft_word_counter(*(argv + 1));
	if (words == 0)
	{
		write(1, "\n", 1);
		return(0);
	}
	ft_snake(*(argv + 1), words);
	return (0);
}