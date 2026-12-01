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
void deleteEnd() {
    struct Node *t, *prev;
    if (!head) { printf("List is empty.\n"); return; }
    if (!head->next) { printf("Deleted: %d\n", head->data); free(head); head = NULL; return; }
    t = head;
    while (t->next) { prev = t; t = t->next; }
    printf("Deleted: %d\n", t->data);
    prev->next = NULL;
    free(t);
}
void display() {
    struct Node *t = head;
    while (t) { printf("%d -> ", t->data); t = t->next; }
    printf("NULL\n");
}
int main() {
    insertEnd(10); insertEnd(20); insertEnd(30); insertEnd(40);
    printf("List: "); display();
    deleteEnd();
    printf("After deletion: "); display();
    return 0;
}
