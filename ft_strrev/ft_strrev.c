/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrev.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 10:10:28 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 10:15:32 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strrev(char *str)
{
	int i;
	int j;
	char temp;

	j = 0;
	while (str[j])
		j++;
	i = 0;
	j--;
	while (str[i] && j > i)
	{
		temp = str[i];
		str[i] = str[j];
		str[j] = temp;
		j--;
		i++;
	}
	return (str);
}

/* #include <stdio.h>
int main(int argc, char **argv)
{
	(void) argc;
	char *rev;
	
	rev = ft_strrev(*(argv + 1));
	printf("%s", rev);
} */