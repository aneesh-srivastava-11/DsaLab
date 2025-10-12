/*
Q9. STACK USING LINKED LIST

Design, Develop and Implement a menu driven Program in C for the following
operations on Dynamic STACK of Integers.

a. Push an Element on to Stack.
b. Pop an Element from Stack.
c. Demonstrate Overflow and Underflow situations on Stack.
d. Display the status of Stack.
e. Exit.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *top = NULL;

void push(int value) {
    Node *newNode = (Node*) malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    printf("Pushed %d\n", value);
}

void pop() {
    if (top == NULL) {
        printf("Underflow! Stack empty\n");
        return;
    }
    Node *temp = top;
    printf("Popped %d\n", top->data);
    top = top->next;
    free(temp);
}

void display() {
    if (top == NULL) {
        printf("Stack empty\n");
        return;
    }
    Node *temp = top;
    printf("Stack elements:\n");
    while (temp != NULL) {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

int main() {
    int ch;
    int val;
    while (1) {
        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
}

/*
----- SAMPLE OUTPUT -----
1. Push
Enter value: 10
Pushed 10
1. Push
Enter value: 20
Pushed 20
3. Display
Stack elements:
20
10
2. Pop
Popped 20
3. Display
Stack elements:
10
--------------------------
*/
