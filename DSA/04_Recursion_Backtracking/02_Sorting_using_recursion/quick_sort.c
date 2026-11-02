#include <stdio.h>

void quicksort(int arr[], int low, int high)
{
    if(low < high)
    {
        int pivot = arr[high];
        int i = low - 1;
        for(int j = low; j < high; j++)
        {
            if(arr[j] < pivot)
            {
                i++;

                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        int temp = arr[i + 1];
        arr[i + 1] = arr[high];
        arr[high] = temp;

        int p = i + 1;

        quicksort(arr, low, p - 1);
        quicksort(arr, p + 1, high);
    }
}

int main()
{
    int arr[] = {5, 3, 8, 2, 7};
    int n = 5;

    quicksort(arr, 0, n - 1);

    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}