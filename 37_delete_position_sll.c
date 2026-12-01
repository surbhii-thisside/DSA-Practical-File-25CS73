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
void deleteAt(int pos) {
    struct Node *t = head, *prev;
    int i;
    if (pos == 1) { head = t->next; printf("Deleted: %d\n", t->data); free(t); return; }
    for (i = 1; i < pos && t; i++) { prev = t; t = t->next; }
    printf("Deleted: %d\n", t->data);
    prev->next = t->next;
    free(t);
}
void display() {
    struct Node *t = head;
    while (t) { printf("%d -> ", t->data); t = t->next; }
    printf("NULL\n");
}
int main() {
    int pos;
    insertEnd(10); insertEnd(20); insertEnd(30); insertEnd(40); insertEnd(50);
    printf("List: "); display();
    printf("Enter position to delete: "); scanf("%d", &pos);
    deleteAt(pos);
    printf("After deletion: "); display();
    return 0;
}
