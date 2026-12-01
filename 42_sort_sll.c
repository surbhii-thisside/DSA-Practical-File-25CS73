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
void sortList() {
    struct Node *i, *j;
    int temp;
    for (i = head; i; i = i->next)
        for (j = i->next; j; j = j->next)
            if (i->data > j->data) { temp = i->data; i->data = j->data; j->data = temp; }
}
void display() {
    struct Node *t = head;
    while (t) { printf("%d -> ", t->data); t = t->next; }
    printf("NULL\n");
}
int main() {
    insertEnd(40); insertEnd(10); insertEnd(30); insertEnd(20);
    printf("Original: "); display();
    sortList();
    printf("Sorted:   "); display();
    return 0;
}
