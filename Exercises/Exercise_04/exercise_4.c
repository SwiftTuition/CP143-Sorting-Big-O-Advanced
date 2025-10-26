// This is a starter template showing how to structure the multi-file project
// You need to create the actual separate files as described in README.md

// ============== sort_utils.h ==============
// TODO: Create this file with:
// - Include guards (#ifndef SORT_UTILS_H ...)
// - Function prototypes for selectionSort, insertionSort, mergeSort
// - NO implementations

// ============== sort_utils.c ==============
// TODO: Create this file with:
// - #include "sort_utils.h"
// - Implementations of sorting functions
// - static helper functions (like merge for mergeSort)

// ============== io_utils.h ==============
// TODO: Create this file with:
// - Include guards
// - #define MAX_SIZE 100
// - Function prototypes for readArray, printArray, saveToFile

// ============== io_utils.c ==============
// TODO: Create this file with:
// - #include "io_utils.h"
// - Implementations of I/O functions

// ============== main.c ==============
// TODO: Create this file with:

/*
#include <stdio.h>
#include <stdlib.h>
#include "sort_utils.h"
#include "io_utils.h"

int main() {
    int arr[MAX_SIZE];
    int n;

    printf("Multi-File Sorting Program\n");
    printf("==========================\n\n");

    // Read array
    n = readArray(arr, MAX_SIZE);
    if (n <= 0) {
        fprintf(stderr, "Error: Invalid array size\n");
        return 1;
    }

    printf("\nOriginal array: ");
    printArray(arr, n);

    // Menu
    printf("\nSelect sorting algorithm:\n");
    printf("1. Selection Sort\n");
    printf("2. Insertion Sort\n");
    printf("3. Merge Sort\n");
    printf("Choice: ");

    int choice;
    scanf("%d", &choice);

    // Sort based on choice
    printf("\nSorting...\n");
    switch(choice) {
        case 1:
            selectionSort(arr, n);
            break;
        case 2:
            insertionSort(arr, n);
            break;
        case 3:
            mergeSort(arr, n);
            break;
        default:
            fprintf(stderr, "Invalid choice\n");
            return 1;
    }

    printf("Sorted array: ");
    printArray(arr, n);

    // Optional: save to file
    printf("\nSave to file? (y/n): ");
    char response;
    scanf(" %c", &response);
    if (response == 'y' || response == 'Y') {
        char filename[100];
        printf("Enter filename: ");
        scanf("%s", filename);
        if (saveToFile(arr, n, filename)) {
            printf("Saved to %s\n", filename);
        }
    }

    return 0;
}
*/

// INSTRUCTIONS FOR COMPLETING THIS EXERCISE:
// 1. Create the 5 files listed above
// 2. Implement all required functions
// 3. Compile with: gcc main.c sort_utils.c io_utils.c -o sorter
// 4. Test with various inputs
// 5. Verify proper modular design and include guards

int main() {
    printf("This is a template file.\n");
    printf("Please create the multi-file project as described in README.md:\n\n");
    printf("Files to create:\n");
    printf("  1. main.c - Main program\n");
    printf("  2. sort_utils.h - Sorting functions header\n");
    printf("  3. sort_utils.c - Sorting implementations\n");
    printf("  4. io_utils.h - I/O functions header\n");
    printf("  5. io_utils.c - I/O implementations\n\n");
    printf("Compilation:\n");
    printf("  gcc main.c sort_utils.c io_utils.c -o sorter\n");
    return 0;
}
