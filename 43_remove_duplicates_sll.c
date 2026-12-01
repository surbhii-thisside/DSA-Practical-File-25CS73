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
void removeDuplicates() {
    struct Node *curr, *runner, *prev, *dup;
    for (curr = head; curr; curr = curr->next) {
        prev = curr; runner = curr->next;
        while (runner) {
            if (runner->data == curr->data) {
                dup = runner; prev->next = runner->next;
                runner = runner->next; free(dup);
            } else { prev = runner; runner = runner->next; }
        }
    }
}
void display() {
    struct Node *t = head;
    while (t) { printf("%d -> ", t->data); t = t->next; }
    printf("NULL\n");
}
int main() {
    insertEnd(10); insertEnd(20); insertEnd(10); insertEnd(30); insertEnd(20);
    printf("Original: "); display();
    removeDuplicates();
    printf("After removing duplicates: "); display();
    return 0;
}
