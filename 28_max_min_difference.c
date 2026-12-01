#include <stdio.h>
int main() {
    int n, i, j, arr[100], temp, maxD, minD;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (arr[j] > arr[j + 1]) {
                temp = arr[j]; arr[j] = arr[j+1]; arr[j+1] = temp;
            }
    maxD = arr[n - 1] - arr[0];
    minD = arr[1] - arr[0];
    for (i = 1; i < n - 1; i++)
        if (arr[i+1] - arr[i] < minD) minD = arr[i+1] - arr[i];
    printf("Maximum difference = %d\n", maxD);
    printf("Minimum difference = %d\n", minD);
    return 0;
}
