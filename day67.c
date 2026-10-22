#include<stdio.h>

int main() {
    int nums1[100], nums2[100], merged[200];
    int m, n, i = 0, j = 0, k = 0;

    printf("Enter size of first array: ");
    scanf("%d", &m);
    printf("Enter sorted elements of first array:\n");
    for (i = 0; i < m; i++) {
        scanf("%d", &nums1[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &n);
    printf("Enter sorted elements of second array:\n");
    for (j = 0; j < n; j++) {
        scanf("%d", &nums2[j]);
    }

    i = 0;
    j = 0;
    while (i < m && j < n) {
        if (nums1[i] <= nums2[j]) {
            merged[k++] = nums1[i++];
        } else {
            merged[k++] = nums2[j++];
        }
    }

    while (i < m) {
        merged[k++] = nums1[i++];
    }

    while (j < n) {
        merged[k++] = nums2[j++];
    }

    for (i = 0; i < k; i++) {
        printf("%d", merged[i]);
        if (i < k - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}