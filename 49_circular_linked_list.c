#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node *tail = NULL;
void insertEnd(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    if (!tail) { n->next = n; tail = n; return; }
    n->next = tail->next;
    tail->next = n;
    tail = n;
}
void deleteBegin() {
    struct Node *head;
    if (!tail) { printf("Empty.\n"); return; }
    head = tail->next;
    printf("Deleted: %d\n", head->data);
    if (tail == head) { free(head); tail = NULL; return; }
    tail->next = head->next;
    free(head);
}
void display() {
    struct Node *t;
    if (!tail) { printf("Empty.\n"); return; }
    t = tail->next;
    printf("Circular List: ");
    do { printf("%d -> ", t->data); t = t->next; } while (t != tail->next);
    printf("(back to head)\n");
}
int main() {
    int ch, val;
    do {
        printf("\n1.InsertEnd 2.DeleteBegin 3.Display 4.Exit\n");
        printf("Choice: "); scanf("%d", &ch);
        switch(ch) {
            case 1: printf("Value: "); scanf("%d",&val); insertEnd(val); break;
            case 2: deleteBegin(); break;
            case 3: display(); break;
            case 4: printf("Exit.\n"); break;
            default: printf("Invalid.\n");
        }
    } while (ch != 4);
    return 0;
}
