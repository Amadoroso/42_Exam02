/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrange.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 11:48:12 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 17:27:34 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int     *ft_rrange(int start, int end)
{
	int *rrange;
	int start_cpy;
	int size;

	start_cpy = start;
	size = 0;
	while (start_cpy <= end)
	{
		start_cpy++;
		size++;
	}
	rrange = malloc(sizeof(int) * (size));
	if (!rrange)
		return NULL;
	if (end >= start)
	{
		size--;
		while (start <= end)
		{
			rrange[size] = start;
			size--;
			start++;
		}
	}
	else if (end < start)
	{
		size--;
		while (start >= end)
		{
			rrange[size] = start;
			size--;
			start--;
		}
	}
	return (rrange);
}

/* int main()
{
	int start;
	int end;
	int *rrange;

	start = 0;
	end = -3;
	rrange = ft_rrange(start, end);

	if (end >= start)
	{
		while (start <= end)
		{
			printf("%i,", *rrange);
			rrange++;
			start++;
		}
	}
	else
	{
		while (start >= end)
		{
			printf("%i,", *rrange);
			rrange++;
			start--;
		}
	}
	
} */