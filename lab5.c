/*
Q5. DOUBLE LINKED LIST

Design, Develop and Implement a menu driven Program in C for the following
operations on Doubly Linked List (DLL) of Employee Data with the fields:
SSN, Name, Dept, Designation, Sal, PhNo

a. Create a DLL of N Employees Data by using end insertion.
b. Display the status of DLL and count the number of nodes in it.
c. Perform Insertion and Deletion at End of DLL.
d. Perform Insertion and Deletion at Front of DLL.
e. Demonstrate how this DLL can be used as Double Ended Queue.
f. Exit.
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
    struct Node *prev;
    struct Node *next;
} Node;

Node *head = NULL;

Node* createNode() {
    Node *newNode = (Node*) malloc(sizeof(Node));
    printf("Enter SSN, Name, Dept, Designation, Salary, PhNo:\n");
    scanf("%s %s %s %s %f %s", newNode->SSN, newNode->Name, newNode->Dept, newNode->Designation, &newNode->Sal, newNode->PhNo);
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

void insertEnd() {
    Node *newNode = createNode();
    if (head == NULL) {
        head = newNode;
    } else {
        Node *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
    }
}

void insertFront() {
    Node *newNode = createNode();
    newNode->next = head;
    if (head != NULL) {
        head->prev = newNode;
    }
    head = newNode;
}

void deleteEnd() {
    if (head == NULL) {
        printf("List empty\n");
        return;
    }
    Node *temp = head;
    if (temp->next == NULL) {
        free(temp);
        head = NULL;
        return;
    }
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
}

void deleteFront() {
    if (head == NULL) {
        printf("List empty\n");
        return;
    }
    Node *temp = head;
    head = head->next;
    if (head != NULL) {
        head->prev = NULL;
    }
    free(temp);
}

void display() {
    Node *temp = head;
    int count = 0;
    printf("\nDLL Status:\n");
    while (temp != NULL) {
        printf("%s\t%s\t%s\t%s\t%.2f\t%s\n", temp->SSN, temp->Name, temp->Dept, temp->Designation, temp->Sal, temp->PhNo);
        count++;
        temp = temp->next;
    }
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
1. Insert Front
2. Insert End
3. Delete Front
4. Delete End
5. Display
6. Exit
Enter choice: 2
Enter SSN, Name, Dept, Designation, Salary, PhNo:
E101 John CSE Developer 45000 9876543210
Enter choice: 2
Enter SSN, Name, Dept, Designation, Salary, PhNo:
E102 Raj IT Manager 60000 9876512345
Enter choice: 5

DLL Status:
E101 John CSE Developer 45000.00 9876543210
E102 Raj IT Manager 60000.00 9876512345
Total Nodes = 2
--------------------------
*/
