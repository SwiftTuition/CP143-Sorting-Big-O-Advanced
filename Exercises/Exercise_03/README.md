# Exercise 3: Command-Line Arguments Program

**Difficulty:** Medium
**Estimated Time:** 50 minutes
**Skills:** Command-line argument parsing, input validation, file I/O

## Objective

Create a text file processing tool that accepts command-line arguments to perform various operations on text files.

## Requirements

Build a program called `textool` that accepts:
1. Operation flag: `-c` (count), `-u` (uppercase), `-l` (lowercase), `-r` (reverse)
2. Input filename
3. Optional output filename (if not provided, print to stdout)

## Function Prototypes

```c
int countWords(const char *filename);
void convertToUppercase(const char *input, const char *output);
void convertToLowercase(const char *input, const char *output);
void reverseLines(const char *input, const char *output);
```

## Usage Examples

```bash
# Count words in file
./textool -c input.txt

# Convert to uppercase, print to screen
./textool -u input.txt

# Convert to lowercase, save to file
./textool -l input.txt output.txt

# Reverse lines, save to file
./textool -r input.txt reversed.txt
```

## Command-Line Argument Structure

```
argv[0] = "./textool"
argv[1] = "-c" or "-u" or "-l" or "-r"
argv[2] = "input.txt"
argv[3] = "output.txt" (optional)
```

## Input Validation

Your program must handle:
- Incorrect number of arguments
- Invalid operation flag
- File not found
- File open errors

## Test Cases

### Test File: sample.txt
```
Hello World
This is a Test
C Programming is Fun
```

### Test Case 1: Count Words
```bash
./textool -c sample.txt
```
**Expected Output:**
```
File: sample.txt
Total words: 9
```

### Test Case 2: Convert to Uppercase
```bash
./textool -u sample.txt upper.txt
```
**Expected File Contents (upper.txt):**
```
HELLO WORLD
THIS IS A TEST
C PROGRAMMING IS FUN
```

### Test Case 3: Reverse Lines
```bash
./textool -r sample.txt
```
**Expected Output:**
```
C Programming is Fun
This is a Test
Hello World
```

## Error Handling

```bash
# No arguments
./textool
Error: Invalid arguments
Usage: ./textool <operation> <input_file> [output_file]
Operations: -c (count), -u (upper), -l (lower), -r (reverse)

# Invalid operation
./textool -x file.txt
Error: Invalid operation '-x'
Valid operations: -c, -u, -l, -r

# File not found
./textool -c nonexistent.txt
Error: Cannot open file 'nonexistent.txt'
```

## Expected Output Format

Your program should print:
- Usage message if arguments are incorrect
- Error messages to stderr
- Results to stdout or output file

## Hints

- Use `argc` to check number of arguments
- Use `strcmp()` to compare operation flags
- Always check if `fopen()` returns NULL
- Use `fgetc()` or `fgets()` to read file
- Close files when done
- For word counting: count spaces/newlines + 1
- For reversing: read all lines into array, print backwards

## Compilation

```bash
gcc exercise_3.c -o textool
./textool -c sample.txt
```

## Bonus Challenges

1. Add `-w` flag to count words, lines, and characters (like `wc` command)
2. Add `-s <word>` flag to search for a word in the file
3. Add `-n` flag to number the lines
4. Support piping: `cat file.txt | ./textool -u`
