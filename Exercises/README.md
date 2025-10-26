# CP143 Package 10 Exercises

## Sorting Algorithms, Big O, and Advanced Topics

This folder contains 5 comprehensive exercises covering sorting algorithms, algorithm analysis, command-line arguments, and multi-file programming.

## Exercise Overview

### Exercise 1: Implement Sorting Algorithms (Medium - 60 min)
- **Skills:** Algorithm implementation, complexity analysis
- **Tasks:** Implement selection sort, insertion sort, and merge sort
- **Goal:** Compare three sorting algorithms with operation counting

### Exercise 2: Big O Analysis (Medium - 45 min)
- **Skills:** Algorithm analysis, complexity determination
- **Tasks:** Analyze code snippets and determine Big O complexity
- **Goal:** Practice identifying time complexity from code patterns

### Exercise 3: Command-Line Arguments Program (Medium - 50 min)
- **Skills:** argc/argv, file I/O, input validation
- **Tasks:** Build a text file processing tool with command-line interface
- **Goal:** Create professional command-line utility

### Exercise 4: Multi-File Project (Hard - 75 min)
- **Skills:** Multi-file programming, header files, modular design
- **Tasks:** Create sorting program split across multiple files
- **Goal:** Practice professional code organization

### Exercise 5: Sorting Comparison (Hard - 60 min)
- **Skills:** Empirical analysis, performance measurement, reporting
- **Tasks:** Benchmark all three sorts on various inputs
- **Goal:** Verify Big O complexity through empirical testing

## Getting Started

Each exercise folder contains:
- `README.md` - Detailed instructions and requirements
- `exercise_X.c` - Starter code with TODO comments
- Test cases and expected output

## How to Use

1. Read the README.md in each exercise folder
2. Complete the TODOs in the starter code
3. Compile and test your implementation
4. Verify against test cases

## Compilation Examples

```bash
# Exercise 1
gcc exercise_1.c -o sort_comparison
./sort_comparison

# Exercise 2
gcc exercise_2.c -o big_o_analysis
./big_o_analysis

# Exercise 3
gcc exercise_3.c -o textool
./textool -c sample.txt

# Exercise 4 (multi-file)
gcc main.c sort_utils.c io_utils.c -o sorter
./sorter

# Exercise 5
gcc exercise_5.c -o benchmark
./benchmark
```

## Learning Objectives

By completing these exercises, you will:
- Implement classic sorting algorithms from scratch
- Analyze algorithm complexity theoretically and empirically
- Build command-line tools with proper argument parsing
- Organize code into multi-file projects with proper headers
- Compare algorithm performance across different input patterns
- Apply professional software engineering practices

## Difficulty Progression

- **Medium** exercises (1-3): Focused on specific skills
- **Hard** exercises (4-5): Integration of multiple concepts

## Tips for Success

1. Read the entire README before starting each exercise
2. Implement incrementally - test each function as you write it
3. Use the test cases to verify correctness
4. Don't skip the analysis/comparison parts
5. Refer back to theory and examples if stuck

## Help and Resources

If you get stuck:
- Review the corresponding theory section
- Check the worked examples
- Verify you understand the algorithm/concept first
- Make sure you're testing with the provided test cases

Good luck!
