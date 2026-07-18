/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   max.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 19:19:45 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/15 19:36:47 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		max(int* tab, unsigned int len)
{
	int i;
	int temp;

	if (len <= 0)
		return (0);
	i = 0;
	while (i < (signed int) len)
	{
		while (tab[i] > tab[i + 1] && i >= 0)
		{
			temp = tab[i + 1];
			tab[i + 1] = tab[i];
			tab[i] = temp;
			i--;
		}
		i++;
	}
	return (*(tab + (len - 1)));
}
/* #include <stdio.h>
int main()
{
	int array[6] = {3, 0, 7, 5, 3, 789};

	printf("%i", max(array, 6));
	return (0);
} */