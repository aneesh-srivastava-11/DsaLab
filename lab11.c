/*
Q11. QUEUE USING LINKED LIST

Design, Develop and Implement a menu driven Program in C for the following
operations on Dynamic QUEUE.

a. Insert an Element on to Circular QUEUE.
b. Delete an Element from Circular QUEUE.
c. Demonstrate Overflow and Underflow situations on Circular QUEUE.
d. Display the status of Circular QUEUE.
e. Exit.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *front = NULL;
Node *rear = NULL;

void enqueue(int value) {
    Node *newNode = (Node*) malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    if (rear == NULL) {
        front = newNode;
        rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Inserted %d\n", value);
}

void dequeue() {
    if (front == NULL) {
        printf("Underflow! Queue empty\n");
        return;
    }
    Node *temp = front;
    printf("Deleted %d\n", front->data);
    front = front->next;
    if (front == NULL) {
        rear = NULL;
    }
    free(temp);
}

void display() {
    if (front == NULL) {
        printf("Queue empty\n");
        return;
    }
    Node *temp = front;
    printf("Queue elements:\n");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int ch;
    int val;
    while (1) {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                enqueue(val);
                break;
            case 2:
                dequeue();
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
1. Enqueue
Enter value: 10
Inserted 10
1. Enqueue
Enter value: 20
Inserted 20
3. Display
Queue elements:
10 20
2. Dequeue
Deleted 10
3. Display
Queue elements:
20
--------------------------
*/
