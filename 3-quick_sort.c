#include "sort.h"

/**
 * swap - Swaps two elements and prints the array
 * @array: Array of integers
 * @i: First index
 * @j: Second index
 * @size: Size of the array
 */
static void swap(int *array, size_t i, size_t j, size_t size)
{
	int temp;

	if (i == j)
		return;

	temp = array[i];
	array[i] = array[j];
	array[j] = temp;

	print_array(array, size);
}

/**
 * lomuto_partition - Partitions the array using Lomuto scheme
 * @array: Array of integers
 * @low: Starting index
 * @high: Ending index
 * @size: Size of the array
 *
 * Return: Final position of the pivot
 */
static size_t lomuto_partition(int *array, size_t low,
			       size_t high, size_t size)
{
	int pivot;
	size_t i, j;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			swap(array, i, j, size);
			i++;
		}
	}

	swap(array, i, high, size);

	return (i);
}

/**
 * quick_sort_recursive - Sorts a partition recursively
 * @array: Array of integers
 * @low: Starting index
 * @high: Ending index
 * @size: Size of the array
 */
static void quick_sort_recursive(int *array, size_t low,
				 size_t high, size_t size)
{
	size_t pivot;

	if (low >= high)
		return;

	pivot = lomuto_partition(array, low, high, size);

	if (pivot > low)
		quick_sort_recursive(array, low, pivot - 1, size);

	if (pivot < high)
		quick_sort_recursive(array, pivot + 1, high, size);
}

/**
 * quick_sort - Sorts an array using quick sort
 * @array: Array of integers
 * @size: Size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, size - 1, size);
}
