#include <stdio.h>
int main() {
    int n, i, arr[100], total, sum = 0;
    printf("Enter n (range 1 to n): ");
    scanf("%d", &n);
    printf("Enter %d integers (one missing from 1 to %d):\n", n - 1, n);
    for (i = 0; i < n - 1; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    total = n * (n + 1) / 2;
    printf("Missing number = %d\n", total - sum);
    return 0;
}
