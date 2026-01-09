#include "functions.h"

struct node *newNode(int value){
    //Allocate memory for new node
    struct node *ptr = malloc(sizeof(struct node));

    //Check if malloc was successful
    if (!ptr){
        perror("malloc");
        exit(EXIT_FAILURE);
    }

    //Initialize node
    ptr->value = value;
    ptr->next = NULL;

    return ptr;
}

struct node *push(int value, struct node *s){
    //Create new node
    struct node *ptr = newNode(value);

    //Check if node was created successfully
    if (!ptr){
        return NULL;
    }

    //Point new node to current stack
    ptr->next = s;

    return ptr;
}

struct node *pop(struct node *s){
    //Pointer to next node
    struct node *ptr = s->next;

    //Free current top node
    free(s);

    return ptr;
}

int peek(struct node *s){
    return s->value;
}

void freeList(struct node *list){
    //Recursively free list
    if (list) {
        freeList(list->next);
        free(list);
    }  
}

struct node *enqueue(struct node *q, int value){
    //Create new node
    struct node *ptr = newNode(value);

    //Check if queue is NULL
    if (!q) {
        return ptr;
    }

    //Traverse to end of queue
    struct node *curr = q;
    while (curr->next) {
        curr = curr->next;
    }

    curr->next = ptr;
    return q;

}


struct node *dequeue(struct node *q){
    //Check if queue is NULL
    if (!q){
        return NULL;
    }

    //Pointer to hold front node
    struct node *ptr = q;
    //Move queue to next node
    q = ptr->next;
    //Free front node
    free(ptr);
    
    return q;
}
