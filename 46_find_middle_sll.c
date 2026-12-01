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
void findMiddle() {
    struct Node *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    printf("Middle element = %d\n", slow->data);
}
int main() {
    insertEnd(10); insertEnd(20); insertEnd(30); insertEnd(40); insertEnd(50);
    printf("List: 10 -> 20 -> 30 -> 40 -> 50 -> NULL\n");
    findMiddle();
    return 0;
}
