# Exercise 1: Implement Sorting Algorithms

**Difficulty:** Medium
**Estimated Time:** 60 minutes
**Skills:** Algorithm implementation, array manipulation, complexity analysis

## Objective

Implement three sorting algorithms (selection sort, insertion sort, and merge sort) and compare their performance through operation counting.

## Requirements

1. Implement selection sort
2. Implement insertion sort
3. Implement merge sort
4. Count comparisons for each algorithm
5. Test with provided arrays
6. Display sorted results and comparison counts

## Function Prototypes

```c
void selectionSort(int arr[], int n, int *comparisons);
void insertionSort(int arr[], int n, int *comparisons);
void mergeSort(int arr[], int left, int right, int *comparisons);
```

## Test Cases

### Test Case 1: Random Array
**Input:** `{64, 34, 25, 12, 22, 11, 90, 88, 45, 50}`
**Expected:** Sorted array `{11, 12, 22, 25, 34, 45, 50, 64, 88, 90}`

### Test Case 2: Already Sorted
**Input:** `{10, 20, 30, 40, 50, 60, 70, 80, 90, 100}`
**Expected:** Same array, minimal operations for insertion sort

### Test Case 3: Reverse Sorted
**Input:** `{100, 90, 80, 70, 60, 50, 40, 30, 20, 10}`
**Expected:** Sorted array, maximum operations for insertion sort

## Expected Behavior

Your program should:
- Print the original array
- Run each sorting algorithm on a copy of the array
- Display the sorted result
- Show the number of comparisons made
- Compare the efficiency of each algorithm

## Sample Output

```
Original array: 64 34 25 12 22 11 90 88 45 50

Selection Sort:
Sorted: 11 12 22 25 34 45 50 64 88 90
Comparisons: 45

Insertion Sort:
Sorted: 11 12 22 25 34 45 50 64 88 90
Comparisons: 28

Merge Sort:
Sorted: 11 12 22 25 34 45 50 64 88 90
Comparisons: 24

Efficiency Comparison:
Selection Sort: O(n²) - always makes n(n-1)/2 comparisons
Insertion Sort: O(n²) worst case - adapts to input
Merge Sort: O(n log n) - most efficient for large data
```

## Hints

- For selection sort: Use nested loops, outer loop n-1 times
- For insertion sort: Remember to shift elements right
- For merge sort: Implement a merge helper function
- Don't forget to free dynamically allocated memory in merge sort
- Use a comparison counter passed by pointer to track operations

## Compilation

```bash
gcc exercise_1.c -o sort_comparison
./sort_comparison
```

## Bonus Challenge

Add a timer to measure actual execution time for each algorithm. Compare theoretical complexity with practical performance.
