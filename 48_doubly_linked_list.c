#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *prev, *next; };
struct Node *head = NULL;
void insertEnd(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    struct Node *t;
    n->data = val; n->next = NULL;
    if (!head) { n->prev = NULL; head = n; return; }
    t = head; while (t->next) t = t->next;
    t->next = n; n->prev = t;
}
void deleteBegin() {
    struct Node *t;
    if (!head) { printf("Empty.\n"); return; }
    t = head; printf("Deleted: %d\n", t->data);
    head = head->next;
    if (head) head->prev = NULL;
    free(t);
}
void displayForward() {
    struct Node *t = head;
    printf("Forward: ");
    while (t) { printf("%d <-> ", t->data); t = t->next; }
    printf("NULL\n");
}
void searchDLL(int key) {
    struct Node *t = head; int pos = 1;
    while (t) {
        if (t->data == key) { printf("Found at position %d\n", pos); return; }
        t = t->next; pos++;
    }
    printf("Not found.\n");
}
int main() {
    int ch, val;
    do {
        printf("\n1.InsertEnd 2.DeleteBegin 3.Display 4.Search 5.Exit\n");
        printf("Choice: "); scanf("%d", &ch);
        switch(ch) {
            case 1: printf("Value: "); scanf("%d",&val); insertEnd(val); break;
            case 2: deleteBegin(); break;
            case 3: displayForward(); break;
            case 4: printf("Key: "); scanf("%d",&val); searchDLL(val); break;
            case 5: printf("Exit.\n"); break;
            default: printf("Invalid.\n");
        }
    } while (ch != 5);
    return 0;
}
