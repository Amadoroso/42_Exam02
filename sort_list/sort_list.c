
#include "list.h"
#include <string.h>

t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
	t_list *temp;
	int temp_int;

	temp = lst;
	while (temp)
	{
		if (temp->next && !cmp(temp->data, temp->next->data))
		{
			temp_int = temp->data;
			temp->data = temp->next->data;
			temp->next->data = temp_int;
			temp = lst;
		}
		else
			temp = temp->next;
	}
	return (lst);
}

/* int cmp(int a, int b)
{
	if (a > b)
		return (-1);
	else
		return (0);
} */

/* #include <stdio.h>
int main()
{
	t_list node1;
	t_list node2;
	t_list node3;
	t_list node4;
	t_list node5;
	t_list *top;
	int n;
	
	top = &node1;
	
	node1.next = &node2;
	node2.next = &node3;
	node3.next = &node4;
	node4.next = &node5;
	node5.next = NULL;

	node1.data = 0;
	node2.data = -24;
	node3.data = 3;
	node4.data = 1;
	node5.data = -50;

	top = sort_list(top, cmp);

	n = 1;
	while(top)
	{
		printf("node %i:\ndata: %i\nnext: %p\n\n", n, top->data, top->next);
		top = top->next;
		n++;
	}
} */