/*
Q6. CIRCULAR LINKED LIST

Design, Develop and Implement a menu driven Program in C for the following
operations on Single Circular Linked List (SCLL) of Employee Data with the fields:
SSN, Name, Dept, Designation, Sal, PhNo

a. Create a SCLL of N Employees Data by using end insertion.
b. Display the status of SCLL and count the number of nodes in it.
c. Perform Insertion and Deletion at End of SCLL.
d. Perform Insertion and Deletion at Front of SCLL.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    char SSN[20];
    char Name[20];
    char Dept[20];
    char Designation[20];
    char PhNo[15];
    float Sal;
    struct Node *next;
} Node;

Node *last = NULL;

Node* createNode() {
    Node *newNode = (Node*) malloc(sizeof(Node));
    printf("Enter SSN, Name, Dept, Designation, Salary, PhNo:\n");
    scanf("%s %s %s %s %f %s", newNode->SSN, newNode->Name, newNode->Dept, newNode->Designation, &newNode->Sal, newNode->PhNo);
    newNode->next = newNode;
    return newNode;
}

void insertEnd() {
    Node *newNode = createNode();
    if (last == NULL) {
        last = newNode;
    } else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
}

void insertFront() {
    Node *newNode = createNode();
    if (last == NULL) {
        last = newNode;
    } else {
        newNode->next = last->next;
        last->next = newNode;
    }
}

void deleteFront() {
    if (last == NULL) {
        printf("List empty\n");
        return;
    }
    Node *temp = last->next;
    if (temp == last) {
        last = NULL;
    } else {
        last->next = temp->next;
    }
    free(temp);
}

void deleteEnd() {
    if (last == NULL) {
        printf("List empty\n");
        return;
    }
    Node *temp = last->next;
    if (temp == last) {
        free(last);
        last = NULL;
        return;
    }
    while (temp->next != last) {
        temp = temp->next;
    }
    temp->next = last->next;
    free(last);
    last = temp;
}

void display() {
    if (last == NULL) {
        printf("List empty\n");
        return;
    }
    Node *temp = last->next;
    int count = 0;
    printf("\nSCLL Status:\n");
    do {
        printf("%s\t%s\t%s\t%s\t%.2f\t%s\n", temp->SSN, temp->Name, temp->Dept, temp->Designation, temp->Sal, temp->PhNo);
        count++;
        temp = temp->next;
    } while (temp != last->next);
    printf("Total Nodes = %d\n", count);
}

int main() {
    int ch;
    while (1) {
        printf("\n1. Insert Front\n");
        printf("2. Insert End\n");
        printf("3. Delete Front\n");
        printf("4. Delete End\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                insertFront();
                break;
            case 2:
                insertEnd();
                break;
            case 3:
                deleteFront();
                break;
            case 4:
                deleteEnd();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
}

/*
----- SAMPLE OUTPUT -----
1. Insert End
Enter SSN, Name, Dept, Designation, Salary, PhNo:
E201 Ravi CSE Engineer 50000 9123456789
1. Insert End
E202 Teja IT Analyst 45000 9988776655
5. Display

SCLL Status:
E201 Ravi CSE Engineer 50000.00 9123456789
E202 Teja IT Analyst 45000.00 9988776655
Total Nodes = 2
--------------------------
*/
