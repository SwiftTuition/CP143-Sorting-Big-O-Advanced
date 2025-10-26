#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// TODO: Implement selection sort
// Finds minimum in unsorted portion, swaps to front
void selectionSort(int arr[], int n, int *comparisons) {
    *comparisons = 0;
    // TODO: Implement selection sort algorithm
    // - Outer loop: iterate n-1 times
    // - Inner loop: find minimum in remaining array
    // - Swap minimum with current position
    // - Count every comparison
}

// TODO: Implement insertion sort
// Inserts each element into correct position in sorted portion
void insertionSort(int arr[], int n, int *comparisons) {
    *comparisons = 0;
    // TODO: Implement insertion sort algorithm
    // - Start from second element
    // - Compare with sorted portion to the left
    // - Shift elements right while current element is smaller
    // - Insert in correct position
    // - Count every comparison
}

// TODO: Implement merge helper function
// Merges two sorted subarrays into one
void merge(int arr[], int left, int mid, int right, int *comparisons) {
    // TODO: Implement merge function
    // - Calculate sizes of left and right subarrays
    // - Create temporary arrays
    // - Merge the two sorted halves
    // - Count comparisons
    // - Don't forget to free temporary arrays
}

// TODO: Implement merge sort
// Recursively divides and sorts
void mergeSortHelper(int arr[], int left, int right, int *comparisons) {
    // TODO: Implement merge sort recursion
    // - Base case: if left >= right, return
    // - Find middle point
    // - Recursively sort left half
    // - Recursively sort right half
    // - Merge the two sorted halves
}

void mergeSort(int arr[], int n, int *comparisons) {
    *comparisons = 0;
    mergeSortHelper(arr, 0, n - 1, comparisons);
}

// Utility function to print array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    // Test data
    int original[] = {64, 34, 25, 12, 22, 11, 90, 88, 45, 50};
    int n = 10;
    int arr[10];
    int comparisons;

    printf("Sorting Algorithm Comparison\n");
    printf("=============================\n\n");

    printf("Original array: ");
    printArray(original, n);
    printf("\n");

    // Test Selection Sort
    memcpy(arr, original, n * sizeof(int));
    selectionSort(arr, n, &comparisons);
    printf("Selection Sort:\n");
    printf("  Sorted: ");
    printArray(arr, n);
    printf("  Comparisons: %d\n\n", comparisons);

    // Test Insertion Sort
    memcpy(arr, original, n * sizeof(int));
    insertionSort(arr, n, &comparisons);
    printf("Insertion Sort:\n");
    printf("  Sorted: ");
    printArray(arr, n);
    printf("  Comparisons: %d\n\n", comparisons);

    // Test Merge Sort
    memcpy(arr, original, n * sizeof(int));
    mergeSort(arr, n, &comparisons);
    printf("Merge Sort:\n");
    printf("  Sorted: ");
    printArray(arr, n);
    printf("  Comparisons: %d\n\n", comparisons);

    printf("Efficiency Comparison:\n");
    printf("  Selection Sort: O(n²) - always makes n(n-1)/2 comparisons\n");
    printf("  Insertion Sort: O(n²) worst case - adapts to input\n");
    printf("  Merge Sort: O(n log n) - most efficient for large data\n");

    return 0;
}
