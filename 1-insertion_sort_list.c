#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list using insertion sort
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *previous, *next;

	if (list == NULL || *list == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;
		previous = current->prev;

		while (previous != NULL && previous->n > current->n)
		{
			previous->next = current->next;
			if (current->next != NULL)
				current->next->prev = previous;

			current->prev = previous->prev;
			current->next = previous;

			if (previous->prev != NULL)
				previous->prev->next = current;
			else
				*list = current;

			previous->prev = current;

			print_list(*list);

			previous = current->prev;
		}

		current = next;
	}
}
