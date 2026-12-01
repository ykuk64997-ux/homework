#include <stdio.h>

long long comparisons = 0;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int medianOfThree(int a[], int lo, int hi) {
    int mid = lo + (hi - lo) / 2;

    
    comparisons++;
    if (a[lo] > a[mid]) {
        swap(&a[lo], &a[mid]);
    }
    
    comparisons++;
    if (a[lo] > a[hi]) {
        swap(&a[lo], &a[hi]);
    }
    
    comparisons++;
    if (a[mid] > a[hi]) {
        swap(&a[mid], &a[hi]);
    }


    swap(&a[mid], &a[hi]);
    return a[hi];
}

int partition(int a[], int lo, int hi) {
    int pivot = medianOfThree(a, lo, hi);
    int i = lo - 1;

    for (int j = lo; j < hi; j++) {
        comparisons++;
        if (a[j] <= pivot) {
            i++;
            swap(&a[i], &a[j]);
        }
    }
    swap(&a[i + 1], &a[hi]);
    return i + 1;
}

void quickSort(int a[], int lo, int hi) {
    if (lo < hi) {
        int p = partition(a, lo, hi);
        quickSort(a, lo, p - 1);
        quickSort(a, p + 1, hi);
    }
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    quickSort(a, 0, n - 1);

    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\nComparisons: %lld\n", comparisons);

    return 0;
}
