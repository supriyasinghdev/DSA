#include <stdio.h>

void swap(int *a, int *b)
{
  int temp = *a;
  *a = *b;
  *b = temp;
}

int main()
{
  int a[5] = {5, 3, 4, 1, 2};
  int i, j, min;

  for (i = 0; i < 5; i++)
  {
    min = i;

    for (j = i + 1; j < 5; j++)
    {
      if (a[j] < a[min])
      {
        min = j;
      }
    }
    swap(&a[i], &a[min]);
  }

  printf("Sorted array: ");

  for (i = 0; i < 5; i++)
  {
    printf("%d ", a[i]);
  }
  return 0;
}