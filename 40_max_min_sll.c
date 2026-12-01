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
void findMaxMin() {
    struct Node *t = head;
    int max, min;
    if (!t) { printf("List is empty.\n"); return; }
    max = min = t->data;
    while (t) {
        if (t->data > max) max = t->data;
        if (t->data < min) min = t->data;
        t = t->next;
    }
    printf("Maximum = %d\nMinimum = %d\n", max, min);
}
int main() {
    insertEnd(25); insertEnd(10); insertEnd(45); insertEnd(5); insertEnd(30);
    printf("List: 25 -> 10 -> 45 -> 5 -> 30 -> NULL\n");
    findMaxMin();
    return 0;
}
