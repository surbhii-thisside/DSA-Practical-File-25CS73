#include <stdio.h>
int main() {
    int n, i, arr[100], left, right, temp;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    left = 0; right = n - 1;
    while (left < right) {
        while (left < n && arr[left] < 0) left++;
        while (right >= 0 && arr[right] >= 0) right--;
        if (left < right) {
            temp = arr[left]; arr[left] = arr[right]; arr[right] = temp;
        }
    }
    printf("Rearranged array:\n");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
