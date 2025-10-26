#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct {
    int comparisons;
    int swaps;
} SortStats;

// TODO: Implement selection sort with operation counting
SortStats selectionSort(int arr[], int n) {
    SortStats stats = {0, 0};
    // TODO: Implement selection sort
    // - Count every comparison (stats.comparisons++)
    // - Count every swap (stats.swaps++)
    return stats;
}

// TODO: Implement insertion sort with operation counting
SortStats insertionSort(int arr[], int n) {
    SortStats stats = {0, 0};
    // TODO: Implement insertion sort
    // - Count comparisons
    // - Count shifts (similar to swaps)
    return stats;
}

// TODO: Implement merge sort with operation counting
// Needs global variable or passed pointer for counting
int g_mergeComparisons = 0;

void merge(int arr[], int left, int mid, int right) {
    // TODO: Implement merge with comparison counting
}

void mergeSortHelper(int arr[], int left, int right) {
    // TODO: Implement recursive merge sort
}

SortStats mergeSort(int arr[], int n) {
    SortStats stats = {0, 0};
    g_mergeComparisons = 0;
    mergeSortHelper(arr, 0, n - 1);
    stats.comparisons = g_mergeComparisons;
    stats.swaps = 0;  // Merge sort doesn't swap, it copies
    return stats;
}

// Test data generation
void generateRandom(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 1000;
    }
}

void generateSorted(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = i;
    }
}

void generateReversed(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = n - i;
    }
}

// Run benchmark
void runBenchmark(const char *sortName,
                  SortStats (*sortFunc)(int[], int),
                  int sizes[], int numSizes) {
    printf("\n=== %s ===\n", sortName);
    printf("%-10s | %-8s | %-12s | %-6s | %s\n",
           "Size", "Pattern", "Comparisons", "Swaps", "Theoretical");
    printf("-----------|----------|--------------|--------|------------\n");

    for (int i = 0; i < numSizes; i++) {
        int n = sizes[i];
        int *arr = malloc(n * sizeof(int));

        // Test on random data
        generateRandom(arr, n);
        SortStats stats = sortFunc(arr, n);
        printf("%-10d | %-8s | %-12d | %-6d | O(n²): %d\n",
               n, "Random", stats.comparisons, stats.swaps, n*n);

        // Test on sorted data
        generateSorted(arr, n);
        stats = sortFunc(arr, n);
        printf("%-10d | %-8s | %-12d | %-6d | O(n): %d\n",
               n, "Sorted", stats.comparisons, stats.swaps, n);

        // Test on reversed data
        generateReversed(arr, n);
        stats = sortFunc(arr, n);
        printf("%-10d | %-8s | %-12d | %-6d | O(n²): %d\n",
               n, "Reversed", stats.comparisons, stats.swaps, n*n);

        free(arr);
    }
}

int main() {
    srand(time(NULL));

    printf("Sorting Algorithm Performance Report\n");
    printf("====================================\n\n");

    int sizes[] = {10, 50, 100};
    int numSizes = 3;

    printf("Test Configuration:\n");
    printf("  Array sizes: ");
    for (int i = 0; i < numSizes; i++) {
        printf("%d%s", sizes[i], (i < numSizes-1) ? ", " : "\n");
    }
    printf("  Data patterns: Random, Sorted, Reversed\n");

    // TODO: Benchmark Selection Sort
    // runBenchmark("Selection Sort", selectionSort, sizes, numSizes);

    // TODO: Benchmark Insertion Sort
    // runBenchmark("Insertion Sort", insertionSort, sizes, numSizes);

    // TODO: Benchmark Merge Sort
    // runBenchmark("Merge Sort", mergeSort, sizes, numSizes);

    printf("\nAnalysis:\n");
    printf("TODO: Compare the results and verify Big O predictions\n");
    printf("1. Does Selection Sort always make the same comparisons?\n");
    printf("2. Does Insertion Sort adapt to sorted/reversed input?\n");
    printf("3. Is Merge Sort consistent across patterns?\n");
    printf("4. When you double n, do operations quadruple for O(n²)?\n");

    return 0;
}
