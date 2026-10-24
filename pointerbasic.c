#include <stdio.h>

// Function to swap two integers using pointers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    // 1. Pointer basics
    int x = 25;
    int *p = &x;  // pointer to x

    printf("Value of x: %d\n", x);
    printf("Address of x (&x): %p\n", &x);
    printf("Value stored in p: %p\n", p);
    printf("Value pointed by p (*p): %d\n", *p);

    // 2. Change x using only the pointer
    *p = 100;
    printf("\nAfter changing  pointer:\n");
    printf("Value of x: %d\n", x);

    // 3. Swap two numbers
    int a, b;
    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap:  a = %d, b = %d\n", a, b);

    return 0;
}
