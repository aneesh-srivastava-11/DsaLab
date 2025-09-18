/*Design, Develop and Implement a menu driven Program in C for the 
following operations on Circular QUEUE of Characters (Array 
Implementation of Queue with maximum size MAX) 
a.  Insert an Element on to Circular QUEUE 
b.  Delete an Element from Circular QUEUE 
c.  Demonstrate Overflow and Underflow situations on Circular QUEUE 
d.  Display the status of Circular QUEUE 
e.  Exit 
Support the program with appropriate functions for each of the above 
operations.*/
#include <stdio.h>
#define MAX 5

void CQ_Insert(char cq[], int *front, int *rear, char item) {
    *rear = (*rear + 1) % MAX;
    if (*front == *rear) {
        printf("Overflow! Cannot insert %c\n", item);
        if (*rear == 0)
            *rear = MAX - 1;
        else
            *rear = *rear - 1;
        return;
    } else if (*front == -1) {
        *front = *rear = 0;
    }
    cq[*rear] = item;
    printf("Inserted %c\n", item);
}

char CQ_Delete(char cq[], int *front, int *rear) {
    char temp;
    if (*front == -1) {
        printf("Underflow! Queue is empty\n");
        return '\0';
    } else if (*front == *rear) {
        temp = cq[*front];
        *front = *rear = -1;
    } else {
        temp = cq[*front];
        *front = (*front + 1) % MAX;
    }
    return temp;
}

void display(char cq[], int front, int rear) {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Circular Queue elements: ");
    int i = front;
    while (1) {
        printf("%c ", cq[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    char cq[MAX];
    int front = -1, rear = -1;
    int choice;
    char item;

    while (1) {
        printf("\n--- Circular Queue Menu ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to insert: ");
                scanf(" %c", &item);
                CQ_Insert(cq, &front, &rear, item);
                break;
            case 2:
                item = CQ_Delete(cq, &front, &rear);
                if (item != '\0')
                    printf("Deleted: %c\n", item);
                break;
            case 3:
                display(cq, front, rear);
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
