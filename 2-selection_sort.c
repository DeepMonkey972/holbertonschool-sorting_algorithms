#include <stdio.h>
#include <stdlib.h>
#include "sort.h"

/**
 * echange - swap two integers
 * @a: first integer
 * @b: second integer
 */
void echange(int *a, int *b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}
/**
 * selection_sort - sort an array of integers in ascending order
 * @array: array to sort
 * @size: size of the array
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j, min;

	if (array == NULL || size <= 0)
	return;
	for (i = 0; i < size - 1; i++)
	{
		min = i;
		j = i;
		for (j = i + 1; j < size; j++)
		{
			if (array[j] < array[min])
				min = j;
		}
		if (min != i)
		{
			echange(&array[min], &array[i]);
			print_array(array, size);
		}
	}
}
