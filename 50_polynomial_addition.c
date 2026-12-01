#include <stdio.h>
#include <stdlib.h>
struct Node { int coeff, exp; struct Node *next; };
void insert(struct Node **h, int c, int e) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    struct Node *t;
    n->coeff = c; n->exp = e; n->next = NULL;
    if (!*h) { *h = n; return; }
    t = *h; while (t->next) t = t->next; t->next = n;
}
void display(struct Node *h) {
    while (h) {
        printf("%dx^%d", h->coeff, h->exp);
        h = h->next;
        if (h) printf(" + ");
    }
    printf("\n");
}
struct Node *addPoly(struct Node *a, struct Node *b) {
    struct Node *result = NULL;
    while (a && b) {
        if (a->exp > b->exp) { insert(&result, a->coeff, a->exp); a = a->next; }
        else if (a->exp < b->exp) { insert(&result, b->coeff, b->exp); b = b->next; }
        else { insert(&result, a->coeff + b->coeff, a->exp); a = a->next; b = b->next; }
    }
    while (a) { insert(&result, a->coeff, a->exp); a = a->next; }
    while (b) { insert(&result, b->coeff, b->exp); b = b->next; }
    return result;
}
int main() {
    struct Node *p1 = NULL, *p2 = NULL, *sum;
    insert(&p1, 5, 3); insert(&p1, 4, 2); insert(&p1, 2, 0);
    insert(&p2, 3, 3); insert(&p2, 1, 1); insert(&p2, 6, 0);
    printf("Poly 1: "); display(p1);
    printf("Poly 2: "); display(p2);
    sum = addPoly(p1, p2);
    printf("Sum:    "); display(sum);
    return 0;
}
