#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node *head = NULL;
void insertEnd(int val) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    struct Node *t;
    newNode->data = val; newNode->next = NULL;
    if (!head) { head = newNode; return; }
    t = head;
    while (t->next) t = t->next;
    t->next = newNode;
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
        insertEnd(val);
    }
    printf("Linked List: "); display();
    printf("Insert at end: "); scanf("%d", &val);
    insertEnd(val);
    printf("After insertion: "); display();
    return 0;
}
