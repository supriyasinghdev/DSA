#include <stdio.h>

void swap(int *a, int *b)
{
  int temp = *a;
  *a = *b;
  *b = temp;
}

int main()
{
  int arr[5] = {5, 3, 4, 1, 2};
  int i, j;

  for (i = 0; i < 5; i++)
  {
    for (j = 0; j < 5 - i - 1; j++)
    {
      if (arr[j] > arr[j + 1])
      {
        swap(&arr[j], &arr[j + 1]);
      }
    }
  }

  printf("Sorted array: ");

  for (i = 0; i < 5; i++)
  {
    printf("%d ", arr[i]);
  }
  return 0;
}