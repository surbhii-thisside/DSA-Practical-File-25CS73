#include <stdio.h>
int main() {
    int n, i, j, k, arr[100];
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (arr[i] == arr[j]) {
                for (k = j; k < n - 1; k++) arr[k] = arr[k + 1];
                n--; j--;
            }
    printf("After removing duplicates:\n");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
