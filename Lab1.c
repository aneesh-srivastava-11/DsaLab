/*Design, Develop and Implement a menu driven Program in C for the  
following Array operations 
a.  Creating an Array of N Integer Elements 
b.  Display of Array Elements with Suitable Headings 
c.  Inserting an Element (ELEM) at a given valid Position (POS) 
d.  Deleting an Element at a given valid Position(POS) 
e.  Exit. 
Support the program with functions for each of the above operations. */
#include <stdio.h>
int a[100], N = 0; 
void create() 
{
    printf("Enter number of elements = ");
    scanf("%d", &N);
    if (N > 100) 
    {
        printf("Maximum size is 100. Setting N = 100.\n");
        N = 100;
    }
    int LB = 0;
    int UB = N - 1;
    printf("Enter %d elements separated by space or enter key =\n", N);
    for (int i = LB; i <= UB; i++) 
    {
        scanf("%d", &a[i]);
    }
}
void display() 
{
    if (N <= 0) 
    {
        printf("Array is empty.\n");
        return;
    }
    int LB = 0;
    int UB = N - 1;
    printf("Array elements = [");
    for (int i = LB; i <= UB; i++) 
    {
        printf("%d", a[i]);
        if (i < UB) 
        printf(", ");
    }
    printf("]\n");
}

void insert()
 {
    if (N >= 100)
     {
        printf("Array is full. Cannot insert.\n");
        return;
    }
    int ELEM, POS;
    int LB = 0;
    int UB = N - 1;
    printf("Enter POSition to insert (%d to %d)= ", LB, UB + 1);
    scanf("%d", &POS);
    if (POS < LB || POS > UB + 1)
     {
        printf("Invalid POSition. Valid range is %d to %d.\n", LB, UB + 1);
        return;
    }
    printf("Enter item to insert: ");
    scanf("%d", &ELEM);
    for (int i = UB; i >= POS; i--) 
    {
        a[i + 1] = a[i];
    }
    a[POS] = ELEM;
    N++;
    printf("Item inserted successfully.\n");
}
void del() 
{
    if (N <= 0) 
    {
        printf("Array is empty. Cannot delete.\n");
        return;
    }
    int POS;
    int LB = 0;
    int UB = N - 1;
    printf("Enter POSition to delete (%d to %d)= ", LB, UB);
    scanf("%d", &POS);
    if (POS < LB || POS > UB)
     {
        printf("Invalid POSition. Valid range is %d to %d.\n", LB, UB);
        return;
    }
    for (int i = POS; i < UB; i++)
     {
        a[i] = a[i + 1];
    }
    N--;
    printf("Item deleted successfully.\n");
}

int main() {
    int ch;
    while (1) {
        printf("\nMenu For Array Operations:\n");
        printf("1. Create\n");
        printf("2. Display\n");
        printf("3. Insert\n");
        printf("4. Delete\n");
        printf("5. Exit\n");
        printf("Enter your choice= ");
        scanf("%d", &ch);
        switch (ch)
         {
            case 1: create();
             break;
            case 2: display();
             break;
            case 3: insert();
             break;
            case 4: del();
             break;
            case 5: 
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}
