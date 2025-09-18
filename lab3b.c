/*Write a program to implement Searching and Sorting 
b.binary search */
#include <stdio.h>

// Function to perform Binary Search
int binarySearch(int arr[], int size, int search) {
    int ll = 0;
    int ul = size - 1;
    int mid;

    while (ll <= ul) {
        mid = (ll +ul) / 2;
        if (arr[mid] == search) {
            return mid; // Element found, return its index
        } else if (arr[mid] < search) {
            ll = mid + 1;
        } else {
            ul = mid - 1;
        }
    }
    return -1; // Element not found
}

int main() {
    int arr[100], size, search, i;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    printf("Enter the elements of the array (in sorted order):\n");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to be searched: ");
    scanf("%d", &search);

    int result = binarySearch(arr, size, search);

    if (result != -1) {
        printf("Element %d is found at index %d.\n", search, result);
    } else {
        printf("Element %d not found in the array.\n", search);
    }

    return 0;
}