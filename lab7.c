/*Design, Develop and Implement a menu driven Program in C for the 
following operations on STACK of Integers (Array Implementation of 
Stack with maximum size MAX) 
a.  Push an Element on to Stack 
b.  Pop an Element from Stack 
c.  Demonstrate how Stack can be used to check Palindrome 
d.  Demonstrate Overflow and Underflow situations on Stack 
e.  Display the status of Stack 
f.  Exit. Support the program with appropriate functions for each of the 
above operations. */
#include <stdio.h>
#include <string.h>
#define MAX 5

int stack[MAX];

void push(int stack[], int *top, int element) {
    if (*top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d\n", element);
    } else {
        *top = *top + 1;
        stack[*top] = element;
        printf("Pushed %d onto stack.\n", element);
    }
}

int pop(int stack[], int *top) {
    if (*top == -1) {
        printf("Stack Underflow! Cannot pop.\n");
        return -1;
    } else {
        int val = stack[*top];
        *top = *top - 1;
        return val;
    }
}

void display(int stack[], int top) {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack elements: ");
        for (int i = 0; i <= top; i++) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int isPalindrome(char str[]) {
    int len = strlen(str);
    int tempStack[MAX];
    int tempTop = -1;

    for (int i = 0; i < len; i++) {
        if (tempTop < MAX - 1) {
            tempTop = tempTop + 1;
            tempStack[tempTop] = str[i];
        } else {
            printf("Stack Overflow during palindrome check!\n");
            return 0;
        }
    }

    for (int i = 0; i < len; i++) {
        if (str[i] != tempStack[tempTop]) {
            return 0;
        }
        tempTop = tempTop - 1;
    }
    return 1;
}

int main() {
    int choice, element;
    char str[100];
    int top = -1;

    while (1) {
        printf("\n----- STACK MENU -----\n");
        printf("1. Push an Element on to Stack\n");
        printf("2. Pop an Element from Stack\n");
        printf("3. Check Palindrome using Stack\n");
        printf("4. Demonstrate Overflow/Underflow\n");
        printf("5. Display Stack\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to push: ");
                scanf("%d", &element);
                push(stack, &top, element);
                break;

            case 2:
                element = pop(stack, &top);
                if (element != -1) {
                    printf("Popped element: %d\n", element);
                }
                break;

            case 3:
                printf("Enter a string to check palindrome: ");
                scanf("%s", str);
                if (isPalindrome(str)) {
                    printf("The string \"%s\" is a Palindrome.\n", str);
                } else {
                    printf("The string \"%s\" is NOT a Palindrome.\n", str);
                }
                break;

            case 4:
                printf("\nDemonstrating Overflow:\n");
                for (int i = 0; i < MAX + 1; i++) {
                    push(stack, &top, i);
                }

                printf("\nDemonstrating Underflow:\n");
                for (int i = 0; i < MAX + 1; i++) {
                    pop(stack, &top);
                }
                break;

            case 5:
                display(stack, top);
                break;

            case 6:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
}
