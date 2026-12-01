#include <stdio.h>
int main() {
    int n, i, arr[100], pos, elem;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter position (1 to %d): ", n + 1);
    scanf("%d", &pos);
    printf("Enter element to insert: ");
    scanf("%d", &elem);
    for (i = n; i >= pos; i--) arr[i] = arr[i - 1];
    arr[pos - 1] = elem; n++;
    printf("Array after insertion:\n");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
