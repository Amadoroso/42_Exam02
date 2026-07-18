/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camel_to_snake.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 17:00:03 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/14 17:23:59 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int ft_iscap(char c)
{
	if (c >= 'A' && c <= 'Z')
		return (1);
	else
		return (0);
}

int ft_strlen(char *str)
{
	int len;

	len = 0;
	while (*(str + len))
		len++;
	return (len);
}

int	ft_wcount(char *str)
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
		if (*str == 0)
			count++;
	}
	return (count);
}

void	ft_snake(char *str, int wcount)
{
	char *snake;
	int i;

	snake = malloc(sizeof(char) * (ft_strlen(str) + (wcount - 1)));
	if (!snake)
		return ;

	i = 0;
	while (*str)
	{
		if (ft_iscap(*str))
		{
			snake[i] = '_';
			i++;
			*str = *str + 32;
		}
		snake[i] = *str;
		i++;
		str++;
	}
	
	i = 0;
	while (snake[i])
	{
		write(1, &*(snake + i), 1);
		i++;
	}
	free(snake);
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
	ft_snake(*(argv + 1), wcount);
	write(1, "\n", 1);
	return (0);
}