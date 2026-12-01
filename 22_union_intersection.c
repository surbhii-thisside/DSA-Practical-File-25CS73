#include <stdio.h>
int main() {
    int n1, n2, i, j, a[50], b[50];
    int uni[100], inter[50], uLen = 0, iLen = 0, found;
    printf("Enter size of first array: "); scanf("%d", &n1);
    printf("Enter %d elements:\n", n1);
    for (i = 0; i < n1; i++) scanf("%d", &a[i]);
    printf("Enter size of second array: "); scanf("%d", &n2);
    printf("Enter %d elements:\n", n2);
    for (i = 0; i < n2; i++) scanf("%d", &b[i]);
    for (i = 0; i < n1; i++) uni[uLen++] = a[i];
    for (i = 0; i < n2; i++) {
        found = 0;
        for (j = 0; j < n1; j++) if (b[i] == a[j]) { found = 1; break; }
        if (!found) uni[uLen++] = b[i];
    }
    for (i = 0; i < n1; i++)
        for (j = 0; j < n2; j++)
            if (a[i] == b[j]) { inter[iLen++] = a[i]; break; }
    printf("Union: ");
    for (i = 0; i < uLen; i++) printf("%d ", uni[i]);
    printf("\nIntersection: ");
    for (i = 0; i < iLen; i++) printf("%d ", inter[i]);
    printf("\n");
    return 0;
}
