#include<stdio.h>

int main() {
    int arr[100], n, k, i, j, last;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value of k: ");
    scanf("%d", &k);

    k = k % n;

    // Rotate the array k times
    for (j = 0; j < k; j++) {

        // Store the last element
        last = arr[n - 1];

        // Shift all elements one position to the right
        for (i = n - 1; i > 0; i--) {
            arr[i] = arr[i - 1];
        }

        // Put the last element at the beginning
        arr[0] = last;
    }

    printf("Array after right rotation:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}