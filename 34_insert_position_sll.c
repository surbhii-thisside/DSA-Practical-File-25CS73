#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node *head = NULL;
void insertEnd(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    struct Node *t;
    n->data = val; n->next = NULL;
    if (!head) { head = n; return; }
    t = head; while (t->next) t = t->next; t->next = n;
}
void insertAt(int pos, int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    struct Node *t = head; int i;
    n->data = val;
    if (pos == 1) { n->next = head; head = n; return; }
    for (i = 1; i < pos - 1 && t; i++) t = t->next;
    n->next = t->next; t->next = n;
}
void display() {
    struct Node *t = head;
    while (t) { printf("%d -> ", t->data); t = t->next; }
    printf("NULL\n");
}
int main() {
    int n, i, val, pos;
    printf("Enter number of elements: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { printf("Enter value: "); scanf("%d", &val); insertEnd(val); }
    printf("List: "); display();
    printf("Enter position and value to insert: ");
    scanf("%d %d", &pos, &val);
    insertAt(pos, val);
    printf("After insertion: "); display();
    return 0;
}
