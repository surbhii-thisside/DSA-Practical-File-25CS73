#include <stdio.h>
int main() {
    int n, i, arr1[100], arr2[100];
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr1[i]);
    for (i = 0; i < n; i++)
        arr2[i] = arr1[i];
    printf("Original array: ");
    for (i = 0; i < n; i++) printf("%d ", arr1[i]);
    printf("\nCopied array:   ");
    for (i = 0; i < n; i++) printf("%d ", arr2[i]);
    printf("\n");
    return 0;
}
