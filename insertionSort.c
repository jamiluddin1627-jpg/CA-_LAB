#include <stdio.h>
#include <math.h>

void insertionSort(int arr[], int n)
{
	int i, key, j;
	for (i = 1; i < n; i++)
	{
		key = arr[i];
		j = i - 1;
		while (j >= 0 && arr[j] > key)
		{
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = key;
		printf("Step%d: ", i);
		for (int k = 0; k < n; k++)
		{
			printf("%d ", arr[k]);
		}
		printf("\n");
	}
}
void printArray(int arr[], int n)
{
	printf("Sorted Array: \n");
	int i;
	for (i = 0; i < n; i++)
		printf("%d ", arr[i]);
	printf("\n");
}
int main()
{
	int arr[] = {11, 8, 13, 9, 5, 19, 2, 17};
	int n = sizeof(arr) / sizeof(arr[0]);
	printf("Step%d: ", 0);
	for (int k = 0; k < n; k++)
	{
		printf("%d ", arr[k]);
	}
	printf("\n");
	insertionSort(arr, n);
	printArray(arr, n);

	return 0;
}
