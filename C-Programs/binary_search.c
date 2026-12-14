#include <stdio.h>

// binary search.
int main()
{
    int arr[10] = {10, 15, 20, 25, 30, 35, 40, 45, 50, 55};
    int high = 9; // index = 9
    int low = 0;
    int mid;
    int key;
    int found = 0;

    printf("Enter the key value : ");
    scanf("%d", &key);

    while (high >= low)
    {
        mid = (low + high) / 2;

        if (arr[mid] == key)
        {
            printf("found at position : %d\n", mid + 1);
            found = 1;
            break;
        }
        else if (key < arr[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    if (found == 0)
    {
        printf("Number not founded\n");
    }

    return 0;
}