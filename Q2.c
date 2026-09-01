#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 1000

// Copy array
void copy(int a[], int b[])
{
    int i;

    for (i = 0; i < N; i++)
        b[i] = a[i];
}

// Bubble Sort
void bubble(int a[])
{
    int i, j, temp;

    for (i = 0; i < N - 1; i++)
    {
        for (j = 0; j < N - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Selection Sort
void selection(int a[])
{
    int i, j, min, temp;

    for (i = 0; i < N - 1; i++)
    {
        min = i;

        for (j = i + 1; j < N; j++)
        {
            if (a[j] < a[min])
                min = j;
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

// Insertion Sort
void insertion(int a[])
{
    int i, j, key;

    for (i = 1; i < N; i++)
    {
        key = a[i];
        j = i - 1;

        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }
}

// Merge function
void merge(int a[], int left, int mid, int right)
{
    int temp[N];
    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right)
    {
        if (a[i] < a[j])
        {
            temp[k] = a[i];
            i++;
        }
        else
        {
            temp[k] = a[j];
            j++;
        }

        k++;
    }

    while (i <= mid)
    {
        temp[k] = a[i];
        i++;
        k++;
    }

    while (j <= right)
    {
        temp[k] = a[j];
        j++;
        k++;
    }

    for (i = left; i <= right; i++)
        a[i] = temp[i];
}

// Merge Sort
void mergeSort(int a[], int left, int right)
{
    int mid;

    if (left < right)
    {
        mid = (left + right) / 2;

        mergeSort(a, left, mid);
        mergeSort(a, mid + 1, right);

        merge(a, left, mid, right);
    }
}

// Quick Sort
void quick(int a[], int low, int high)
{
    int i, j, pivot, temp;

    i = low;
    j = high;
    pivot = a[(low + high) / 2];

    while (i <= j)
    {
        while (a[i] < pivot)
            i++;

        while (a[j] > pivot)
            j--;

        if (i <= j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;

            i++;
            j--;
        }
    }

    if (low < j)
        quick(a, low, j);

    if (i < high)
        quick(a, i, high);
}

int main()
{
    int original[N];
    int a[N];
    int i;

    clock_t start, end;
    double elapsed;

    // Generate 1000 random numbers
    srand(time(NULL));

    for (i = 0; i < N; i++)
    {
        original[i] = rand() % 10000;
    }

    // Bubble Sort
    copy(original, a);

    start = clock();
    bubble(a);
    end = clock();

    elapsed = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Bubble Sort    = %f seconds\n", elapsed);


    // Selection Sort
    copy(original, a);

    start = clock();
    selection(a);
    end = clock();

    elapsed = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Selection Sort = %f seconds\n", elapsed);


    // Insertion Sort
    copy(original, a);

    start = clock();
    insertion(a);
    end = clock();

    elapsed = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Insertion Sort = %f seconds\n", elapsed);


    // Merge Sort
    copy(original, a);

    start = clock();
    mergeSort(a, 0, N - 1);
    end = clock();

    elapsed = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Merge Sort     = %f seconds\n", elapsed);


    // Quick Sort
    copy(original, a);

    start = clock();
    quick(a, 0, N - 1);
    end = clock();

    elapsed = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Quick Sort     = %f seconds\n", elapsed);

    return 0;
}