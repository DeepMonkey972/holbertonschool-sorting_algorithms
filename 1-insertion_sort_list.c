#include <stdio.h>
#include <stdlib.h>
#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers in order
 * @list: pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *next_node, *tmp;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;
	curr = (*list)->next;
	while (curr != NULL)
	{
		next_node = curr->next;
		while (curr->prev != NULL && curr->n < curr->prev->n)
		{
			tmp = curr->prev;
			tmp->next = curr->next;
			if (curr->next != NULL)
				curr->next->prev = tmp;
			curr->prev = tmp->prev;
			curr->next = tmp;
			if (tmp->prev != NULL)
				tmp->prev->next = curr;
			else
				*list = curr;
			tmp->prev = curr;
			print_list(*list);
		}
		curr = next_node;
	}
}
