#ifndef FUNCTION_H
#define FUNCTION_H

#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

struct node *newNode(int value);

struct node *push(int value, struct node *s);

struct node *pop(struct node *s);

int peek(struct node *s);

void freeList(struct node *list);

struct node *enqueue(struct node *q, int value);

struct node *dequeue(struct node *q);

#endif
