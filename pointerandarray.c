#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    int *p = a;

    
    for(i = 0; i < n; i++)
    {
        scanf("%d", (p + i));
    }

    
    printf("Array elements: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
    }

    
    int *ptr = a;
    int largest = *ptr;

    for(ptr = a + 1; ptr < a + n; ptr++)
    {
        if(*ptr > largest)
        {
            largest = *ptr;
        }
    }

    printf("\nLargest = %d\n", largest);

    return 0;
}
