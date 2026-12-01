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
int countNodes() {
    struct Node *t = head;
    int count = 0;
    while (t) { count++; t = t->next; }
    return count;
}
int main() {
    insertEnd(10); insertEnd(20); insertEnd(30); insertEnd(40); insertEnd(50);
    printf("List: 10 -> 20 -> 30 -> 40 -> 50 -> NULL\n");
    printf("Total number of nodes = %d\n", countNodes());
    return 0;
}
