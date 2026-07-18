/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 17:49:11 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/14 18:52:01 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int ft_wspace(char c)
{
	if (c == ' ' || c == '\t' || c == '\n')
		return (1);
	else
		return (0);
}

static int ft_wcount(char *str)
{
	int wcount;
	int i;
	
	wcount = 0;
	i = 0;
	while (str[i])
	{
		while (ft_wspace(str[i]) && str[i] != 0)
			i++;
		if (!ft_wspace(str[i]) && str[i] != 0)
		{
			wcount++;
			i++;
		}
		while (!ft_wspace(str[i]) && str[i] != 0)
			i++;
	}
	return (wcount);
}

static int ft_len_mod(char *str)
{
	int len;

	len = 0;
	while (str[len] && !ft_wspace(str[len]))
		len++;
	return (len);
}

char    **ft_split(char *str)
{
	int wcount;
	int i;
	int j;
	char **words;

	wcount = ft_wcount(str);
	words = malloc(sizeof(char *) * (wcount + 1));
	if (!words)
		return (NULL);
	
	i = 0;
	while (*str && wcount)
	{
		while (ft_wspace(*str))
			str++;
		*(words + i) = malloc(sizeof(char) * ft_len_mod(str));
		wcount--;
		j = 0;
		while (!ft_wspace(*str) && *str)
		{
			*(*(words + i) + j) = *str;
			j++;
			str++;
		}
		i++;
	}
	return (words);
}

/* #include <stdio.h>
int main()
{
	char **res;
	
	res = ft_split("    ola adeus boa \n \n \n tarde \n \n ");

	while (*res)
	{
		printf("%s\n", *res);
		res++;
	}
	
} */