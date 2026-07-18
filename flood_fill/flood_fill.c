/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 18:24:25 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/08 14:33:06 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

typedef struct  s_point
{
    int           x;
    int           y;
}               t_point;

void fill(char target, char **tab, int y, int x, t_point size)
{
	if (x < 0 || y < 0 || x >= size.x || y >= size.y || tab[y][x] != target)
		return ;
	if (tab[y][x] == target)
		tab[y][x] = 'F';
	fill(target, tab, y - 1, x, size);
	fill(target, tab, y + 1, x, size);
	fill(target, tab, y, x - 1, size);
	fill(target, tab, y, x + 1, size);
}

void  flood_fill(char **tab, t_point size, t_point begin)
{
	fill(tab[begin.y][begin.x], tab, begin.y, begin.x, size);
}
