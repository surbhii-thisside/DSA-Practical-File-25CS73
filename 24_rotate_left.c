#include <stdio.h>
int main() {
    int n, i, arr[100], temp;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    temp = arr[0];
    for (i = 0; i < n - 1; i++) arr[i] = arr[i + 1];
    arr[n - 1] = temp;
    printf("Array after left rotation by 1:\n");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
