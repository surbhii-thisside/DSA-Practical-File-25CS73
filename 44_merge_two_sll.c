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
struct Node *merge(struct Node *h1, struct Node *h2) {
    struct Node *t;
    if (!h1) return h2;
    t = h1; while (t->next) t = t->next;
    t->next = h2;
    return h1;
}
int main() {
    struct Node *l1 = NULL, *l2 = NULL;
    insertEnd(&l1, 1); insertEnd(&l1, 2); insertEnd(&l1, 3);
    insertEnd(&l2, 4); insertEnd(&l2, 5); insertEnd(&l2, 6);
    printf("List 1: "); display(l1);
    printf("List 2: "); display(l2);
    l1 = merge(l1, l2);
    printf("Merged: "); display(l1);
    return 0;
}
