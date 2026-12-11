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
 * partition - partitions an array of integers in ascending order using the
 * Quick sort algorithm
 * @array: array to sort
 * @min: minimum index of the array
 * @max: maximum index of the array
 * @size: size of the array
 *
 * Return: index of the pivot element
 */
int partition(int *array, int min, int max, size_t size)
{
	int pivot = array[max];
	int i = min;
	int j;

	for (j = min; j < max; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j)
			{
				echange(&array[i], &array[j]);
				print_array(array, size);
			}
			i++;
		}
	}
	if (array[i] != array[max])
	{
		echange(&array[i], &array[max]);
		print_array(array, size);
	}
	return (i);
}
/**
 * quick_sort_rec - sorts an array of integers in ascending order using the
 * Quick sort algorithm
 * @array: array to sort
 * @min: minimum index of the array
 * @max: maximum index of the array
 * @size: size of the array
 */
void quick_sort_rec(int *array, int min, int max, size_t size)
{
	if (min < max)
	{
		int pivot;

		pivot = partition(array, min, max, size);
		quick_sort_rec(array, min, pivot - 1, size);
		quick_sort_rec(array, pivot + 1, max, size);
	}
}
/**
 * quick_sort - sorts an array of integers in ascending order using the
 * Quick sort algorithm
 * @array: array to sort
 * @size: size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
	{
		return;
	}
	quick_sort_rec(array, 0, (int) size - 1, size);
}
