#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node *head = NULL;
void insertBegin(int val) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}
void display() {
    struct Node *t = head;
    while (t) { printf("%d -> ", t->data); t = t->next; }
    printf("NULL\n");
}
int main() {
    int n, i, val;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter value: "); scanf("%d", &val);
        insertBegin(val);
    }
    printf("Linked List: "); display();
    printf("Insert at beginning: ");
    scanf("%d", &val);
    insertBegin(val);
    printf("After insertion: "); display();
    return 0;
}
