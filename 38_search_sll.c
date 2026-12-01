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
void search(int key) {
    struct Node *t = head;
    int pos = 1;
    while (t) {
        if (t->data == key) { printf("Element %d found at position %d\n", key, pos); return; }
        t = t->next; pos++;
    }
    printf("Element %d not found\n", key);
}
int main() {
    int key;
    insertEnd(10); insertEnd(20); insertEnd(30); insertEnd(40);
    printf("List: 10 -> 20 -> 30 -> 40 -> NULL\n");
    printf("Enter element to search: "); scanf("%d", &key);
    search(key);
    return 0;
}
