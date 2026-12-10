#include <stdio.h>

void insertionsort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int current = arr[i];
        int prev = i - 1;

        while (prev >= 0 && arr[prev] > current)
        {
            arr[prev + 1] = arr[prev];
            prev--;
        }
        arr[prev+1]=current;
    }
}
int main()
{
    int n = 5;
    int arr[] = {4, 1, 5, 2, 3};

    insertionsort(arr, 5);
    printf("sorted array :\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}