/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcspn.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:06:37 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/15 15:14:21 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	int count;
	int i;

	count = 0;
	while (s[count])
	{
		i = 0;
		while (*(reject + i))
		{
			if (s[count] == *(reject + i))
				return (count);
			i++;
		}
		count++;
	}
	return (count);
}
