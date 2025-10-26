# Exercise 5: Sorting Comparison and Empirical Analysis

**Difficulty:** Hard
**Estimated Time:** 60 minutes
**Skills:** Algorithm implementation, performance measurement, empirical analysis, reporting

## Objective

Implement all three sorting algorithms, benchmark them on various input sizes and patterns, and generate a performance report to verify Big O complexity empirically.

## Requirements

1. Implement selection sort, insertion sort, and merge sort
2. Test each algorithm on:
   - Random data
   - Already sorted data
   - Reverse sorted data
   - Different sizes: n = 10, 50, 100, 500, 1000
3. Count comparisons and swaps for each run
4. Calculate and display operation counts
5. Compare empirical results with theoretical complexity
6. Generate a formatted report

## Function Prototypes

```c
typedef struct {
    int comparisons;
    int swaps;
    double time_ms;
} SortStats;

SortStats selectionSort(int arr[], int n);
SortStats insertionSort(int arr[], int n);
SortStats mergeSort(int arr[], int n);

void generateRandom(int arr[], int n);
void generateSorted(int arr[], int n);
void generateReversed(int arr[], int n);
```

## Report Format

```
Sorting Algorithm Performance Report
=====================================

Test Configuration:
  Array sizes: 10, 50, 100, 500, 1000
  Data patterns: Random, Sorted, Reversed

=== Selection Sort ===
Array Size | Pattern  | Comparisons | Swaps | Theoretical
-----------+----------+-------------+-------+------------
      10   | Random   |     45      |   8   |   O(n²): 100
      10   | Sorted   |     45      |   0   |   O(n²): 100
      10   | Reversed |     45      |   5   |   O(n²): 100
      50   | Random   |   1,225     |  42   |   O(n²): 2,500
     ...

=== Insertion Sort ===
Array Size | Pattern  | Comparisons | Swaps | Theoretical
-----------+----------+-------------+-------+------------
      10   | Random   |     28      |  28   |   O(n²): 100
      10   | Sorted   |      9      |   0   |   O(n): 10
      10   | Reversed |     45      |  45   |   O(n²): 100
     ...

=== Merge Sort ===
Array Size | Pattern  | Comparisons | Swaps | Theoretical
-----------+----------+-------------+-------+------------
      10   | Random   |     24      |  N/A  |   O(n log n): 33
      10   | Sorted   |     19      |  N/A  |   O(n log n): 33
      10   | Reversed |     24      |  N/A  |   O(n log n): 33
     ...

Analysis:
1. Selection Sort: Always O(n²) regardless of input pattern
2. Insertion Sort: O(n) best case (sorted), O(n²) worst case
3. Merge Sort: Consistently O(n log n) for all patterns

Growth Rate Verification:
  When n doubles from 500 to 1000:
    Selection Sort comparisons: 125,000 → 500,000 (4× growth) ✓ O(n²)
    Merge Sort comparisons: 4,483 → 9,968 (2.2× growth) ✓ O(n log n)
```

## Test Cases

### Test 1: Small Random Array (n=10)
Run all three sorts, verify correctness and count operations.

### Test 2: Large Array Growth (n=100, 200, 400, 800)
Verify that:
- O(n²) algorithms quadruple operations when n doubles
- O(n log n) algorithms roughly double operations when n doubles

### Test 3: Best/Worst Cases
- Insertion sort on sorted data should be O(n)
- Insertion sort on reversed data should be O(n²)
- Merge sort should be consistent regardless of input pattern

## Implementation Tips

### Counting Operations

```c
typedef struct {
    int comparisons;
    int swaps;
} SortStats;

// In selection sort:
for (int i = 0; i < n - 1; i++) {
    int minIdx = i;
    for (int j = i + 1; j < n; j++) {
        stats.comparisons++;  // Count each comparison
        if (arr[j] < arr[minIdx]) {
            minIdx = j;
        }
    }
    // Swap...
    stats.swaps++;
}
```

### Generating Test Data

```c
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
```

## Expected Insights

From your empirical analysis, you should observe:

1. **Selection Sort:**
   - Always makes n(n-1)/2 comparisons
   - Doesn't adapt to input pattern
   - Minimal swaps on already-sorted data

2. **Insertion Sort:**
   - Best case: ~n comparisons (sorted data)
   - Worst case: ~n²/2 comparisons (reversed data)
   - Adapts well to nearly-sorted data

3. **Merge Sort:**
   - Consistent O(n log n) performance
   - Comparisons vary slightly but stay within logarithmic bounds
   - Most efficient for random large data

4. **Growth Rates:**
   - Doubling n for O(n²): operations increase by 4×
   - Doubling n for O(n log n): operations increase by ~2.2×

## Compilation

```bash
gcc exercise_5.c -o benchmark -lm
./benchmark
```

## Bonus Challenges

1. Add actual timing measurement using `clock()` or `time()`
2. Generate graphs showing operation counts vs. n
3. Add more data patterns (nearly sorted, many duplicates)
4. Implement quicksort and add to comparison
5. Export results to CSV for analysis in Excel/Python
