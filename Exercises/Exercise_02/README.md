# Exercise 2: Big O Analysis

**Difficulty:** Medium
**Estimated Time:** 45 minutes
**Skills:** Algorithm analysis, complexity determination, critical thinking

## Objective

Analyze code snippets to determine their Big O complexity and explain your reasoning.

## Requirements

1. Analyze 5 code snippets
2. Determine the Big O complexity of each
3. Explain your reasoning
4. Provide operation count formulas
5. Test your analysis with actual code

## Code Snippets to Analyze

### Snippet 1: Matrix Sum
```c
int sum = 0;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        sum += matrix[i][j];
    }
}
```

### Snippet 2: Array Search
```c
int found = 0;
for (int i = 0; i < n && !found; i++) {
    if (arr[i] == target) {
        found = 1;
    }
}
```

### Snippet 3: Nested Different Sizes
```c
for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
        printf("%d %d\n", i, j);
    }
}
```

### Snippet 4: Divide by Two
```c
while (n > 1) {
    n = n / 2;
}
```

### Snippet 5: Triple Nested
```c
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        for (int k = 0; k < n; k++) {
            printf("%d %d %d\n", i, j, k);
        }
    }
}
```

## Tasks

For each snippet:
1. State the Big O complexity
2. Explain why (what grows with n?)
3. Calculate the exact operation count formula
4. Simplify to Big O notation

## Expected Output Format

```
Snippet 1: Matrix Sum
===================
Big O: O(n²)
Reasoning: Nested loops, both iterate n times
Operation count: n × n = n²
Simplified: Drop constants and lower terms → O(n²)

[Implement and run to verify operation count]
Operations performed: 100 (for n=10)
Theoretical: 10² = 100 ✓
```

## Questions to Answer

1. What's the difference between O(n) and O(2n)?
2. Why do we drop constants in Big O notation?
3. What's more efficient: O(n log n) or O(n²)?
4. Can you have O(n + m) complexity? Explain.
5. What happens to O(n² + n) as n gets large?

## Hints

- Count how many times the innermost operation executes
- Nested loops usually multiply complexities
- Sequential operations usually add complexities
- Logarithmic complexity appears when dividing/halving repeatedly
- Focus on the dominant term as n approaches infinity

## Compilation

```bash
gcc exercise_2.c -o big_o_analysis
./big_o_analysis
```

## Bonus Challenge

Write your own code snippet with O(n³) complexity and verify it by counting operations.
