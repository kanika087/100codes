#include<stdio.h>

int main() {
    int arr[100];
    int n, i, j, next;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        next = -1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                next = arr[j];
                break;
            }
        }
        if (i == n - 1) {
            printf("%d", next);
        } else {
            printf("%d, ", next);
        }
    }
    printf("\n");

    return 0;
}