#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int a[1000], i, key;
    int linear = 0, binary = 0;
    int low, high, mid;

    srand(time(0));

    // Generate 1000 random numbers
    for(i = 0; i < 1000; i++)
        a[i] = rand() % 1000;

    printf("Enter number to search: ");
    scanf("%d", &key);

    // Linear Search
    for(i = 0; i < 1000; i++)
    {
        linear++;

        if(a[i] == key)
            break;
    }

    // Sort array
    for(i = 0; i < 999; i++)
    {
        for(int j = i + 1; j < 1000; j++)
        {
            if(a[i] > a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    // Binary Search
    low = 0;
    high = 999;

    while(low <= high)
    {
        binary++;
        mid = (low + high) / 2;

        if(a[mid] == key)
            break;
        else if(a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("\nLinear Search Comparisons = %d", linear);
    printf("\nBinary Search Comparisons = %d", binary);

    return 0;
}