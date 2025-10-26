# Exercise 4: Multi-File Project

**Difficulty:** Hard
**Estimated Time:** 75 minutes
**Skills:** Multi-file programming, header files, compilation, modular design

## Objective

Create a multi-file project with proper header files, demonstrating extern, static, and good software engineering practices.

## Project Structure

```
Exercise_04/
├── main.c           (Main program)
├── sort_utils.h     (Sorting functions header)
├── sort_utils.c     (Sorting implementations)
├── io_utils.h       (Input/output utilities header)
├── io_utils.c       (I/O implementations)
└── README.md        (This file)
```

## Requirements

### File 1: sort_utils.h
Header file with:
- Include guards
- Function prototypes for selectionSort, insertionSort, mergeSort
- No implementations

### File 2: sort_utils.c
Implementation file with:
- `#include "sort_utils.h"`
- Implementations of all three sorting functions
- Helper functions marked as `static` (file-private)

### File 3: io_utils.h
Header file with:
- Include guards
- Function prototypes for readArray, printArray, saveToFile
- Constant definitions (MAX_SIZE)

### File 4: io_utils.c
Implementation file with:
- `#include "io_utils.h"`
- Implementations of I/O functions
- Global variable for array size (use `extern` in header if needed)

### File 5: main.c
Main program that:
- Includes both headers
- Reads an array from user
- Displays sorting options menu
- Calls appropriate sorting function
- Displays results

## Function Specifications

### sort_utils.h/c

```c
void selectionSort(int arr[], int n);
void insertionSort(int arr[], int n);
void mergeSort(int arr[], int n);

// Helper function (static in .c file, not in .h)
static void merge(int arr[], int left, int mid, int right);
```

### io_utils.h/c

```c
#define MAX_SIZE 100

int readArray(int arr[], int max_size);
void printArray(const int arr[], int size);
int saveToFile(const int arr[], int size, const char *filename);
```

## Header File Template

```c
// sort_utils.h
#ifndef SORT_UTILS_H
#define SORT_UTILS_H

// Function prototypes
void selectionSort(int arr[], int n);
void insertionSort(int arr[], int n);
void mergeSort(int arr[], int n);

#endif  // SORT_UTILS_H
```

## Expected Behavior

```bash
$ gcc main.c sort_utils.c io_utils.c -o sorter
$ ./sorter

Multi-File Sorting Program
==========================

Enter number of elements (max 100): 5
Enter element 1: 64
Enter element 2: 34
Enter element 3: 25
Enter element 4: 12
Enter element 5: 22

Original array: 64 34 25 12 22

Select sorting algorithm:
1. Selection Sort
2. Insertion Sort
3. Merge Sort
Choice: 3

Sorting with Merge Sort...
Sorted array: 12 22 25 34 64

Save to file? (y/n): y
Enter filename: sorted.txt
Saved to sorted.txt
```

## Compilation Steps

### Method 1: Compile all at once
```bash
gcc main.c sort_utils.c io_utils.c -o sorter
./sorter
```

### Method 2: Compile separately, then link
```bash
gcc -c main.c -o main.o
gcc -c sort_utils.c -o sort_utils.o
gcc -c io_utils.c -o io_utils.o
gcc main.o sort_utils.o io_utils.o -o sorter
./sorter
```

## Key Concepts to Demonstrate

1. **Include Guards**: Prevent multiple inclusion
2. **Function Prototypes**: Separate declaration from implementation
3. **static keyword**: File-private helper functions
4. **extern keyword**: Access global variables across files (if used)
5. **Modular Design**: Related functions grouped in same file
6. **Clear Interface**: Header files show what's available

## Test Cases

### Test 1: Small Array
**Input:** `{5, 2, 8, 1, 9}`
**Expected:** `{1, 2, 5, 8, 9}` (for any sorting algorithm)

### Test 2: Already Sorted
**Input:** `{1, 2, 3, 4, 5}`
**Expected:** `{1, 2, 3, 4, 5}` (should handle efficiently)

### Test 3: Reverse Sorted
**Input:** `{9, 7, 5, 3, 1}`
**Expected:** `{1, 3, 5, 7, 9}`

## Common Mistakes to Avoid

- ❌ Putting function implementations in header files
- ❌ Forgetting include guards
- ❌ Using `#include "file.c"` instead of `#include "file.h"`
- ❌ Not marking helper functions as `static`
- ❌ Circular includes between headers

## Bonus Challenges

1. Add a Makefile to automate compilation
2. Add timing functions to measure sort performance
3. Add support for reading from file instead of stdin
4. Create a `stats_utils.c` module for operation counting
