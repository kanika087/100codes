#include<stdio.h>

int main() {
    int arr[100];
    int n, i;
    int totalSum = 0;
    int leftSum = 0;
    int rightSum;
    int pivot = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        totalSum = totalSum + arr[i];
    }

    // Find pivot index
    for (i = 0; i < n; i++) {

        rightSum = totalSum - leftSum - arr[i];

        if (leftSum == rightSum) {
            pivot = i;
            break;
        }

        leftSum = leftSum + arr[i];
    }

    printf("Pivot index = %d\n", pivot);

    return 0;
}