#include <stdio.h>

int findFloor(int a[], int n, int key)
{
    int floor = -1;

    for (int i = 0; i < n; i++)
    {
        if (a[i] <= key)
            floor = a[i];
        else
            break;   
    }

    return floor;
}

int main()
{
    int n, key;

    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    int floor = findFloor(a, n, key);

    if (floor == -1)
        printf("none");
    else
        printf("Floor = %d", floor);

    return 0;
}
