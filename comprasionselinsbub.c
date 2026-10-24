#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[n], b[n], c[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        b[i] = a[i];
        c[i] = a[i];
    }

    int bubbleSwaps = 0;
    int selectionSwaps = 0;
    int insertionMoves = 0;

    
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                bubbleSwaps++;
            }
        }
    }

    
    for(int i = 0; i < n - 1; i++)
    {
        int min = i;

        for(int j = i + 1; j < n; j++)
        {
            if(b[j] < b[min])
                min = j;
        }

        if(min != i)
        {
            int temp = b[i];
            b[i] = b[min];
            b[min] = temp;
            selectionSwaps++;
        }
    }

    
    for(int i = 1; i < n; i++)
    {
        int key = c[i];
        int j = i - 1;

        while(j >= 0 && c[j] > key)
        {
            c[j + 1] = c[j];
            insertionMoves++;
            j--;
        }

        c[j + 1] = key;
    }

    printf("Bubble: %d swaps\n", bubbleSwaps);
    printf("Selection: %d swaps\n", selectionSwaps);
    printf("Insertion: %d moves\n", insertionMoves);

    return 0;
}
