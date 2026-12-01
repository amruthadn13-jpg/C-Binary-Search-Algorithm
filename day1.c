
#include <stdio.h>

int main()
{
    int arr[9] = {10, 20, 30, 40, 50, 60, 70, 80, 90};

    int low, high, mid, search;

    printf("Enter the number to search: ");
    scanf("%d", &search);

    low = 0;
    high = 8;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == search)
        {
            printf("Element found at index %d\n", mid);
            return 0;
        }
        else if(arr[mid] < search)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("Element not found\n");

    return 0;
}
