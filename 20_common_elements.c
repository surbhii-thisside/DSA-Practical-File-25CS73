#include <stdio.h>
int main() {
    int n1, n2, i, j, a[50], b[50];
    printf("Enter size of first array: ");
    scanf("%d", &n1);
    printf("Enter %d elements:\n", n1);
    for (i = 0; i < n1; i++) scanf("%d", &a[i]);
    printf("Enter size of second array: ");
    scanf("%d", &n2);
    printf("Enter %d elements:\n", n2);
    for (i = 0; i < n2; i++) scanf("%d", &b[i]);
    printf("Common elements: ");
    for (i = 0; i < n1; i++)
        for (j = 0; j < n2; j++)
            if (a[i] == b[j]) { printf("%d ", a[i]); break; }
    printf("\n");
    return 0;
}
