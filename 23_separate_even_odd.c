#include <stdio.h>
int main() {
    int n, i, arr[100], even[100], odd[100], eL = 0, oL = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) even[eL++] = arr[i];
        else odd[oL++] = arr[i];
    }
    printf("Even elements: ");
    for (i = 0; i < eL; i++) printf("%d ", even[i]);
    printf("\nOdd elements: ");
    for (i = 0; i < oL; i++) printf("%d ", odd[i]);
    printf("\n");
    return 0;
}
