#include<stdio.h>

int main() {
    int arr[100];
    int n, i, j, prev;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        prev = -1;
        for (j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                prev = arr[j];
                break;
            }
        }
        if (i == n - 1) {
            printf("%d", prev);
        } else {
            printf("%d, ", prev);
        }
    }
    printf("\n");

    return 0;
}