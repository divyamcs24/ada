#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 50000

int arr[MAX];

int partition(int low, int high)
{
    int i, j, temp, pivot;
    pivot = arr[low];
    i = low + 1;
    j = high;

    while (1)
    {
        while (i <= high && arr[i] <= pivot)
            i++;

        while (arr[j] > pivot)
            j--;

        if (i >= j)
            break;

        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;

    return j;
}

void quicksort(int low, int high)
{
    int p;
    if (low < high)
    {
        p = partition(low, high);
        quicksort(low, p - 1);
        quicksort(p + 1, high);
    }
}

int main()
{
    int n, i;
    clock_t start, end;
    double time_taken;

    srand(time(NULL));

    int small_n;

    printf("Enter number of elements (small size): ");
    scanf("%d", &small_n);

    printf("Enter %d elements:\n", small_n);
    for (i = 0; i < small_n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\nUnsorted Array:\n");
    for (i = 0; i < small_n; i++)
    {
        printf("%d ", arr[i]);
    }

    quicksort(0, small_n - 1);

    printf("\nSorted Array:\n");
    for (i = 0; i < small_n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    printf("\nN\tTime Taken (seconds)\n");

    for (n = 10000; n <= 50000; n += 10000)
    {
        for (i = 0; i < n; i++)
        {
            arr[i] = rand() % 10000;
        }

        start = clock();
        quicksort(0, n - 1);
        end = clock();

        time_taken = (double)(end - start) / CLOCKS_PER_SEC;

        printf("%d\t%f\n", n, time_taken);
    }

    return 0;
}

