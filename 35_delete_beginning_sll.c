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
void deleteBegin() {
    struct Node *t;
    if (!head) { printf("List is empty.\n"); return; }
    t = head;
    printf("Deleted: %d\n", t->data);
    head = head->next;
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
    deleteBegin();
    printf("After deletion: "); display();
    return 0;
}
