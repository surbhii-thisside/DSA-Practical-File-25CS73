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
int detectLoop() {
    struct Node *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return 1;
    }
    return 0;
}
int main() {
    struct Node *t;
    insertEnd(10); insertEnd(20); insertEnd(30); insertEnd(40);
    printf("List: 10 -> 20 -> 30 -> 40 -> NULL\n");
    printf("Loop detected: %s\n", detectLoop() ? "Yes" : "No");
    t = head;
    while (t->next) t = t->next;
    t->next = head->next;
    printf("After creating loop (40->20):\n");
    printf("Loop detected: %s\n", detectLoop() ? "Yes" : "No");
    return 0;
}
