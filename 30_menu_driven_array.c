#include <stdio.h>
int n = 0, arr[100];
void display() {
    int i;
    if (n == 0) { printf("Array is empty.\n"); return; }
    printf("Array: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}
void insertElem() {
    int pos, elem, i;
    printf("Enter position (1 to %d): ", n + 1);
    scanf("%d", &pos);
    printf("Enter element: "); scanf("%d", &elem);
    for (i = n; i >= pos; i--) arr[i] = arr[i - 1];
    arr[pos - 1] = elem; n++;
    printf("Inserted.\n");
}
void deleteElem() {
    int pos, i;
    if (n == 0) { printf("Empty.\n"); return; }
    printf("Enter position (1 to %d): ", n); scanf("%d", &pos);
    printf("Deleted: %d\n", arr[pos - 1]);
    for (i = pos - 1; i < n - 1; i++) arr[i] = arr[i + 1];
    n--;
}
void search() {
    int key, i, f = 0;
    printf("Enter element: "); scanf("%d", &key);
    for (i = 0; i < n; i++)
        if (arr[i] == key) { printf("Found at pos %d\n", i+1); f=1; break; }
    if (!f) printf("Not found.\n");
}
void sortArr() {
    int i, j, t;
    for (i = 0; i < n-1; i++)
        for (j = 0; j < n-1-i; j++)
            if (arr[j] > arr[j+1]) { t=arr[j]; arr[j]=arr[j+1]; arr[j+1]=t; }
    printf("Sorted.\n");
}
int main() {
    int ch;
    do {
        printf("\n1.Insert 2.Delete 3.Search 4.Sort 5.Display 6.Exit\n");
        printf("Choice: "); scanf("%d", &ch);
        switch(ch) {
            case 1: insertElem(); break; case 2: deleteElem(); break;
            case 3: search(); break;      case 4: sortArr(); break;
            case 5: display(); break;      case 6: printf("Exit.\n"); break;
            default: printf("Invalid.\n");
        }
    } while (ch != 6);
    return 0;
}
