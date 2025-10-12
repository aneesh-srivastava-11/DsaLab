/*
Q12. BINARY SEARCH TREE

Design, Develop and Implement a menu driven Program in C for the following
operations on Binary Search Tree (BST) of Integers.

a. Create a BST of N Integers: 6, 9, 5, 2, 8, 15, 24, 14, 7, 8, 5, 2
b. Traverse the BST in Inorder, Preorder and Post Order.
c. Search the BST for a given element (KEY) and report the appropriate message.
d. Exit.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

Node* createNode(int value) {
    Node *newNode = (Node*) malloc(sizeof(Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insert(Node *root, int value) {
    if (root == NULL) {
        return createNode(value);
    }
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    } else {
        printf("Duplicate value %d ignored.\n", value);
    }
    return root;
}

void inorder(Node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(Node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(Node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void search(Node *root, int key) {
    if (root == NULL) {
        printf("Key %d not found in BST.\n", key);
        return;
    }
    if (key == root->data) {
        printf("Key %d found in BST.\n", key);
        return;
    } else if (key < root->data) {
        search(root->left, key);
    } else {
        search(root->right, key);
    }
}

int main() {
    Node *root = NULL;
    int ch;
    int n;
    int i;
    int val;
    int key;
    while (1) {
        printf("\n1. Create BST\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Search Element\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter number of elements: ");
                scanf("%d", &n);
                printf("Enter %d elements:\n", n);
                for (i = 0; i < n; i++) {
                    scanf("%d", &val);
                    root = insert(root, val);
                }
                break;
            case 2:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;
            case 3:
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
                break;
            case 4:
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
                break;
            case 5:
                printf("Enter key to search: ");
                scanf("%d", &key);
                search(root, key);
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
1. Create BST
Enter number of elements: 12
Enter 12 elements:
6 9 5 2 8 15 24 14 7 8 5 2
Duplicate value 8 ignored.
Duplicate value 5 ignored.
Duplicate value 2 ignored.

2. Inorder Traversal:
2 5 6 7 8 9 14 15 24

3. Preorder Traversal:
6 5 2 9 8 7 15 14 24

4. Postorder Traversal:
2 5 7 8 14 24 15 9 6

5. Search Element:
Enter key to search: 14
Key 14 found in BST.

5. Search Element:
Enter key to search: 99
Key 99 not found in BST.
--------------------------
*/
