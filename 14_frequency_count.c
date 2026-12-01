#include <stdio.h>
int main() {
    int n, i, j, arr[100], count, visited[100] = {0};
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Element  Frequency\n");
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        count = 1;
        for (j = i + 1; j < n; j++)
            if (arr[i] == arr[j]) { count++; visited[j] = 1; }
        printf("%-8d %d\n", arr[i], count);
    }
    return 0;
}
