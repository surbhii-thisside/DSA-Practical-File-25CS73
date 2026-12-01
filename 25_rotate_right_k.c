#include <stdio.h>
void reverse(int a[], int s, int e) {
    int t;
    while (s < e) { t = a[s]; a[s] = a[e]; a[e] = t; s++; e--; }
}
int main() {
    int n, i, k, arr[100];
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter positions to rotate right: ");
    scanf("%d", &k);
    k = k % n;
    reverse(arr, 0, n - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
    printf("Array after right rotation by %d:\n", k);
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
