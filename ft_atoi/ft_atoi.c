/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 10:31:21 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/16 10:38:21 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int ft_iswspace(char c)
{
	if (c >= 9 && c <= 13)
		return (1);
	else if (c == ' ')
		return (1);
	else
		return(0);
}

static int ft_isdigit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

int	ft_atoi(const char *str)
{
	char *base = "0123456789";
	int neg;
	int res;
	int i;

	while (ft_iswspace(*str))
		str++;
	neg = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			neg = -1;
		str++;
	}
	res = 0;
	while (ft_isdigit(*str))
	{
		i = 0;
		while (base[i])
		{
			if (base[i] == *str)
			{
				res = res * 10 + i;
				break;
			}
			if (i == 9) // max index
				return (res * neg);
			i++;
		}
		str++;
	}
	return (res * neg);
}