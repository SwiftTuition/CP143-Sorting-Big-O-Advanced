#include <stdio.h>

// TODO: Analyze and implement Snippet 1
// Matrix sum - nested loops
int analyzeSnippet1(int n) {
    int operations = 0;
    int matrix[n][n];

    // Initialize matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = i + j;
        }
    }

    // TODO: Implement matrix sum and count operations
    int sum = 0;
    // Your code here

    return operations;
}

// TODO: Analyze and implement Snippet 2
// Array search with early exit
int analyzeSnippet2(int n, int target) {
    int operations = 0;
    int arr[n];

    // Initialize array
    for (int i = 0; i < n; i++) {
        arr[i] = i * 2;
    }

    // TODO: Implement search and count operations
    int found = 0;
    // Your code here

    return operations;
}

// TODO: Analyze and implement Snippet 3
// Nested loops with different sizes
int analyzeSnippet3(int n, int m) {
    int operations = 0;

    // TODO: Implement nested loops and count operations
    // Your code here

    return operations;
}

// TODO: Analyze and implement Snippet 4
// Divide by two (logarithmic)
int analyzeSnippet4(int n) {
    int operations = 0;

    // TODO: Implement while loop and count operations
    // Your code here

    return operations;
}

// TODO: Analyze and implement Snippet 5
// Triple nested loops
int analyzeSnippet5(int n) {
    int operations = 0;

    // TODO: Implement triple nested loops and count operations
    // Your code here

    return operations;
}

int main() {
    int n = 10;
    int m = 5;
    int operations;

    printf("Big O Analysis - Operation Counting\n");
    printf("====================================\n\n");

    // Snippet 1
    printf("Snippet 1: Matrix Sum\n");
    printf("---------------------\n");
    printf("Big O: TODO\n");
    printf("Reasoning: TODO\n");
    operations = analyzeSnippet1(n);
    printf("Operations for n=%d: %d\n", n, operations);
    printf("Theoretical: n² = %d\n\n", n * n);

    // Snippet 2
    printf("Snippet 2: Array Search\n");
    printf("-----------------------\n");
    printf("Big O: TODO\n");
    printf("Reasoning: TODO\n");
    operations = analyzeSnippet2(n, n-1);  // Search for last element
    printf("Operations for n=%d: %d (worst case)\n", n, operations);
    printf("Theoretical: n = %d\n\n", n);

    // Snippet 3
    printf("Snippet 3: Nested Different Sizes\n");
    printf("----------------------------------\n");
    printf("Big O: TODO\n");
    printf("Reasoning: TODO\n");
    operations = analyzeSnippet3(n, m);
    printf("Operations for n=%d, m=%d: %d\n", n, m, operations);
    printf("Theoretical: n × m = %d\n\n", n * m);

    // Snippet 4
    printf("Snippet 4: Divide by Two\n");
    printf("------------------------\n");
    printf("Big O: TODO\n");
    printf("Reasoning: TODO\n");
    operations = analyzeSnippet4(1024);
    printf("Operations for n=1024: %d\n", operations);
    printf("Theoretical: log₂(1024) = 10\n\n");

    // Snippet 5
    printf("Snippet 5: Triple Nested\n");
    printf("------------------------\n");
    printf("Big O: TODO\n");
    printf("Reasoning: TODO\n");
    operations = analyzeSnippet5(5);  // Use small n for n³
    printf("Operations for n=5: %d\n", operations);
    printf("Theoretical: n³ = %d\n\n", 5 * 5 * 5);

    printf("Questions:\n");
    printf("1. What's the difference between O(n) and O(2n)?\n");
    printf("   Answer: TODO\n\n");
    printf("2. Why do we drop constants?\n");
    printf("   Answer: TODO\n\n");
    printf("3. Which is more efficient: O(n log n) or O(n²)?\n");
    printf("   Answer: TODO\n");

    return 0;
}
