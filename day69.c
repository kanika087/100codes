#include<stdio.h>

int main() {
    int nums[100];
    int seen[1001] = {0};
    int n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++) {
        if (seen[nums[i]] == 1) {
            printf("%d\n", nums[i]);
            return 0;
        }
        seen[nums[i]] = 1;
    }

    return 0;
}