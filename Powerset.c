#include <stdio.h>


int totalCount = 0;
void generateSubsets(int arr[], int n, int index, int currentSubset[], int subsetSize) {

    if (index == n) {
        printf("{");
        for (int i = 0; i < subsetSize; i++) {
            printf("%d", currentSubset[i]);
            if (i < subsetSize - 1) {
                printf(" ");
            }
        }
        printf("} ");
        totalCount++;
        return;
    }


    generateSubsets(arr, n, index + 1, currentSubset, subsetSize);

  
    currentSubset[subsetSize] = arr[index];
    generateSubsets(arr, n, index + 1, currentSubset, subsetSize + 1);
}

int main() {
    int n;
    
    
    if (scanf("%d", &n) != 1) return 1;

    int arr[n];
    int currentSubset[n];

    
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

  
    generateSubsets(arr, n, 0, currentSubset, 0);


    printf("\nCount = %d\n", totalCount);

    return 0;
}
