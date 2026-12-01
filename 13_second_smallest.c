#include <stdio.h>
#include <limits.h>
int main() {
    int n, i, arr[100], first, second;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    first = second = INT_MAX;
    for (i = 0; i < n; i++) {
        if (arr[i] < first) { second = first; first = arr[i]; }
        else if (arr[i] < second && arr[i] != first) second = arr[i];
    }
    if (second == INT_MAX) printf("No second smallest element\n");
    else printf("Second smallest element = %d\n", second);
    return 0;
}
