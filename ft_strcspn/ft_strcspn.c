/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcspn.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 10:39:03 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 10:48:18 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	int i;
	int j;

	i = 0;
	while (*(s + i))
	{
		j = 0;
		while (*(reject + j))
		{
			if (*(s + i) == *(reject + j))
				return (i);
			j++;
		}
		i++;
	}
	return (i);
}