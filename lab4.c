/*
Q4. SINGLE LINKED LIST

Design, Develop and Implement a menu driven Program in C for the following
operations on Singly Linked List (SLL) of Student Data with the fields:
USN, Name, Branch, Sem, PhNo

a. Create a SLL of N Students Data by using front insertion.
b. Display the status of SLL and count the number of nodes in it.
c. Perform Insertion / Deletion at End of SLL.
d. Perform Insertion / Deletion at Front of SLL (Demonstration of stack).
e. Exit.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    char USN[20];
    char Name[30];
    char Branch[20];
    int Sem;
    char PhNo[15];
    struct Node *next;
} Node;

Node *head = NULL;

Node* createNode() {
    Node *newNode = (Node*) malloc(sizeof(Node));
    printf("Enter USN, Name, Branch, Sem, PhNo:\n");
    scanf("%s %s %s %d %s", newNode->USN, newNode->Name, newNode->Branch, &newNode->Sem, newNode->PhNo);
    newNode->next = NULL;
    return newNode;
}

void insertFront() {
    Node *newNode = createNode();
    newNode->next = head;
    head = newNode;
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
    }
}

void deleteFront() {
    if (head == NULL) {
        printf("List empty\n");
        return;
    }
    Node *temp = head;
    head = head->next;
    printf("Deleted Student: %s\n", temp->USN);
    free(temp);
}

void deleteEnd() {
    if (head == NULL) {
        printf("List empty\n");
        return;
    }
    if (head->next == NULL) {
        printf("Deleted Student: %s\n", head->USN);
        free(head);
        head = NULL;
        return;
    }
    Node *temp = head;
    Node *prev = NULL;
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    printf("Deleted Student: %s\n", temp->USN);
    prev->next = NULL;
    free(temp);
}

void display() {
    if (head == NULL) {
        printf("List empty\n");
        return;
    }
    Node *temp = head;
    int count = 0;
    printf("\nSLL Status:\n");
    while (temp != NULL) {
        printf("%s\t%s\t%s\t%d\t%s\n", temp->USN, temp->Name, temp->Branch, temp->Sem, temp->PhNo);
        count++;
        temp = temp->next;
    }
    printf("Total Students = %d\n", count);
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
Enter USN, Name, Branch, Sem, PhNo:
1BI21CS001 John CSE 3 9876543210
1. Insert End
Enter USN, Name, Branch, Sem, PhNo:
1BI21CS002 Rahul CSE 3 9988776655
5. Display

SLL Status:
1BI21CS001 John CSE 3 9876543210
1BI21CS002 Rahul CSE 3 9988776655
Total Students = 2

3. Delete Front
Deleted Student: 1BI21CS001
5. Display

SLL Status:
1BI21CS002 Rahul CSE 3 9988776655
Total Students = 1
--------------------------
*/
