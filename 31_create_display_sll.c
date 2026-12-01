#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
int main() {
    struct Node *head = NULL, *temp, *newNode;
    int n, i, val;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &val);
        newNode = (struct Node *)malloc(sizeof(struct Node));
        newNode->data = val;
        newNode->next = NULL;
        if (head == NULL) head = newNode;
        else { temp = head; while (temp->next) temp = temp->next; temp->next = newNode; }
    }
    printf("Linked List: ");
    temp = head;
    while (temp) { printf("%d -> ", temp->data); temp = temp->next; }
    printf("NULL\n");
    return 0;
}
