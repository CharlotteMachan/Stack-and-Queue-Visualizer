#include "functions.h"

int main(void){

    //Variable to hold user choice
    int choice = 0;

    //Loop while user does not enter -1
    while (choice != -1){
        //Menu choices
        printf("1. Queue\n");
        printf("2. Stack\n");
        printf("-1. Exit\n");
        printf("Enter choice: ");
        //User input
        if (scanf("%d", &choice) != 1){ //Check for valid input
            choice = 0;
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
        }

        //Determine users choice
        if (choice == 1){ //Queue
            struct node *queue = NULL;

            choice = 0;
            //Loop while user does not enter -1
            while (choice != -1){
                //Menu choices
                printf("1. Enqueue\n");
                printf("2. Dequeue\n");
                printf("3. Peek\n");
                printf("4. Print\n");
                printf("-1. Exit\n");
                printf("Enter choice: ");
                //User input
                if (scanf("%d", &choice) != 1){ //Check for valid input
                    choice = 0;
                    int c;
                    while ((c = getchar()) != '\n' && c != EOF);
                }
                
                //Determine users choice
                if (choice == 1){ //Enqueue
                    //Variable for value to enqueue
                    int value;
                    //User input
                    printf("Enter value to enqueue: ");
                    if (scanf("%d", &value) != 1) { //Check for valid input
                        printf("Invalid input.\n");
                        int c;
                        while ((c = getchar()) != '\n' && c != EOF);
                    } else {
                        //Enqueue value
                        queue = enqueue(queue, value);
                    }
                } else if (choice == 2){ //Dequeue
                    queue = dequeue(queue);
                } else if (choice == 3){ //Peek
                    if (queue){ //If queue is not empty
                        printf("Front value: %d\n", queue->value);
                    } else { //If queue is empty
                        printf("Queue is empty.\n");
                    }
                } else if (choice == 4){ //Print
                    //Temporary pointer to queue
                    struct node *temp = queue;

                    //Print queue values
                    printf("Queue: ");
                    while (temp){
                        printf("%d <- ", temp->value);
                        temp = temp->next;
                    }
                    printf("\n");
                } else if (choice == -1){ //Exit
                    //Free queue
                    freeList(queue);
                    printf("Exiting...\n");
                } else { //Invalid choice
                    printf("Invalid choice.\n");
                }
            }
        } else if (choice == 2){ //Stack
            struct node *stack = NULL;

            choice = 0;
            //Loop while user does not enter -1
            while (choice != -1){
                //Menu choices
                printf("1. Push\n");
                printf("2. Pop\n");
                printf("3. Peek\n");
                printf("4. Print\n");
                printf("-1. Exit\n");
                printf("Enter choice: ");
                //User input
                if (scanf("%d", &choice) != 1){ //Check for valid input
                    choice = 0;
                    int c;
                    while ((c = getchar()) != '\n' && c != EOF);
                }
                
                //Determine users choice
                if (choice == 1){ //Push
                    //Variable for value to push
                    int value; 
                    //User input
                    printf("Enter value to push: ");
                    if (scanf("%d", &value) != 1) { //Check for valid input
                        printf("Invalid input.\n");
                        int c;
                        while ((c = getchar()) != '\n' && c != EOF);
                    } else {
                        //Push value
                        stack = push(value, stack);
                    }
                } else if (choice == 2){ //Pop
                    if (stack){ //If stack is not empty
                        stack = pop(stack);
                    } else { //If stack is empty
                        printf("Stack is empty.\n");
                    }
                } else if (choice == 3){ //Peek
                    if (stack){ //If stack is not empty
                        printf("Top value: %d\n", peek(stack));
                    } else { //If stack is empty
                        printf("Stack is empty.\n");
                    }
                } else if (choice == 4){ //Print
                    //Temporary pointer to stack
                    struct node *temp = stack;
                    //Print stack values
                    printf("Stack: ");
                    while (temp){
                        printf("%d <- ", temp->value);
                        temp = temp->next;
                    }
                    printf("\n");
                } else if (choice == -1){ //Exit
                    freeList(stack);
                    printf("Exiting...\n");
                } else { //Invalid choice
                    printf("Invalid choice.\n");
                }
            }
        } else { //Invalid choice
            printf("Invalid choice.\n");
        }
    }

    return 0;
}
