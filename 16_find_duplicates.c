#include <stdio.h>
int main() {
    int n, i, j, arr[100], visited[100] = {0}, dup = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        for (j = i + 1; j < n; j++)
            if (arr[i] == arr[j]) {
                if (!visited[i]) { printf("%d ", arr[i]); dup = 1; visited[i] = 1; }
                visited[j] = 1;
            }
    }
    if (!dup) printf("None");
    printf("\n");
    return 0;
}
