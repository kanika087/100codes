#include<stdio.h>

int main() {
    int arr[100];
    int n, k, i, j, maxVal;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    for (i = 0; i <= n - k; i++) {
        maxVal = arr[i];
        for (j = 1; j < k; j++) {
            if (arr[i + j] > maxVal) {
                maxVal = arr[i + j];
            }
        }
        printf("%d", maxVal);
        if (i < n - k) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}