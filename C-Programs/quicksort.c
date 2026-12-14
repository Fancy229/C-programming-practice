#include <stdio.h>
int partition(int arr[], int low, int high)
{
    int pivot = arr[low];
    int i = low + 1;
    int j = high;

    while (i <= j)
    {
        while (i <= high && arr[i] <= pivot)
        {
            i++;
        }
        while (arr[j] > pivot)
        {
            j--;
        }
        if (i < j)
        {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            return j;
        }
    }
}

void quickSort(int arr[], int low, int high)
{
    // check if there is more than one elements
    if (low < high)
    {
        // Find the correct position of the pivot
        int pi = partition(arr, low, high);

        // sort the elements on the left side
        quickSort(arr, low, pi - 1);

        // sort the elements on the right side
        quickSort(arr, pi + 1, high);
    }
}
int main()
{
    int arr[5];
    int n = 5;
    printf("enter elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    quickSort(arr, 0, n - 1);
    printf("Sorted array : ");
    for (int i = 0; i < n; i++)

    {
        printf("%d", arr[i]);
    }
    return 0;
}