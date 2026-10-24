#include <stdio.h>

void minMax(int a[], int n, int *mn, int *mx)
{
    *mn = a[0];
    *mx = a[0];

    for(int i = 1; i < n; i++)
    {
        if(a[i] < *mn)
            *mn = a[i];

        if(a[i] > *mx)
            *mx = a[i];
    }
}

int main()
{
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int min, max;

    minMax(a, n, &min, &max);

    printf("Smallest = %d\n", min);
    printf("Largest = %d\n", max);

    return 0;
}
