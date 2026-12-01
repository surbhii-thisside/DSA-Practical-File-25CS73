#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
void insertEnd(struct Node **h, int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    struct Node *t;
    n->data = val; n->next = NULL;
    if (!*h) { *h = n; return; }
    t = *h; while (t->next) t = t->next; t->next = n;
}
void display(struct Node *h) {
    while (h) { printf("%d -> ", h->data); h = h->next; }
    printf("NULL\n");
}
struct Node *mergeSorted(struct Node *a, struct Node *b) {
    struct Node dummy = {0, NULL}, *tail = &dummy;
    while (a && b) {
        if (a->data <= b->data) { tail->next = a; a = a->next; }
        else { tail->next = b; b = b->next; }
        tail = tail->next;
    }
    tail->next = a ? a : b;
    return dummy.next;
}
int main() {
    struct Node *l1 = NULL, *l2 = NULL, *merged;
    insertEnd(&l1, 5); insertEnd(&l1, 15); insertEnd(&l1, 25);
    insertEnd(&l2, 10); insertEnd(&l2, 20); insertEnd(&l2, 30);
    printf("List 1: "); display(l1);
    printf("List 2: "); display(l2);
    merged = mergeSorted(l1, l2);
    printf("Merged: "); display(merged);
    return 0;
}
