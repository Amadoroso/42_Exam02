/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_remove_if.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apinho-a <apinho-a@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:33:59 by apinho-a          #+#    #+#             */
/*   Updated: 2026/07/15 16:14:45 by apinho-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"
#include <stdlib.h>

int cmp(void *a, void *b);

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)(void *, void *))
{
	t_list *temp_a;
	t_list *temp_b;

	temp_a = *begin_list;
	temp_b = NULL;
	while (temp_a)
	{
		if (!cmp(data_ref, temp_a->data))
		{
			if (temp_b == NULL) // beggining
			{
				*begin_list = temp_a->next;
				temp_b = temp_a;
				temp_a = temp_a->next;
				free(temp_b);
			}
			else
			{
				temp_b->next = temp_a->next;
				temp_b = temp_a;
				temp_a = temp_a->next;
				free(temp_b);
			}
		}
		else
			temp_a = temp_a->next;
	}
}