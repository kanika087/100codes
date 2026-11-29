#include<stdio.h>

int main() {
    int arr[100];
    int n, x, i;
    int index = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the sorted array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter x: ");
    scanf("%d", &x);

    // Find the first element greater than or equal to x
    for (i = 0; i < n; i++) {
        if (arr[i] >= x) {
            index = i;
            break;
        }
    }

    printf("Index of ceil = %d\n", index);

    return 0;
}