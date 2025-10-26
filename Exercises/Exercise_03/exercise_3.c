#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_LINE 1024
#define MAX_LINES 1000

// TODO: Implement word counting
// Count words in file (words separated by spaces/newlines)
int countWords(const char *filename) {
    // TODO: Open file for reading
    // TODO: Count words (hint: count transitions from space to non-space)
    // TODO: Close file
    // TODO: Return word count
    return 0;
}

// TODO: Implement uppercase conversion
// Read from input file, convert to uppercase, write to output
void convertToUppercase(const char *input, const char *output) {
    // TODO: Open input file for reading
    // TODO: Open output file for writing (or use stdout if output is NULL)
    // TODO: Read character by character
    // TODO: Convert each character to uppercase using toupper()
    // TODO: Write to output
    // TODO: Close files
}

// TODO: Implement lowercase conversion
// Read from input file, convert to lowercase, write to output
void convertToLowercase(const char *input, const char *output) {
    // TODO: Similar to convertToUppercase but use tolower()
}

// TODO: Implement line reversal
// Read all lines, print them in reverse order
void reverseLines(const char *input, const char *output) {
    // TODO: Open input file
    // TODO: Read all lines into array of strings
    // TODO: Open output file (or use stdout)
    // TODO: Print lines in reverse order
    // TODO: Free allocated memory
    // TODO: Close files
}

// Display usage information
void printUsage(const char *programName) {
    fprintf(stderr, "Usage: %s <operation> <input_file> [output_file]\n", programName);
    fprintf(stderr, "\nOperations:\n");
    fprintf(stderr, "  -c    Count words in file\n");
    fprintf(stderr, "  -u    Convert to uppercase\n");
    fprintf(stderr, "  -l    Convert to lowercase\n");
    fprintf(stderr, "  -r    Reverse lines\n");
    fprintf(stderr, "\nExamples:\n");
    fprintf(stderr, "  %s -c input.txt\n", programName);
    fprintf(stderr, "  %s -u input.txt output.txt\n", programName);
}

int main(int argc, char *argv[]) {
    // TODO: Validate argument count
    // Need at least 3 arguments: program name, operation, input file
    if (argc < 3) {
        fprintf(stderr, "Error: Invalid arguments\n\n");
        printUsage(argv[0]);
        return 1;
    }

    // TODO: Parse operation flag (argv[1])
    char *operation = argv[1];
    char *inputFile = argv[2];
    char *outputFile = (argc >= 4) ? argv[3] : NULL;

    // TODO: Validate operation flag
    // TODO: Perform requested operation
    if (strcmp(operation, "-c") == 0) {
        // Count words
        int words = countWords(inputFile);
        if (words >= 0) {
            printf("File: %s\n", inputFile);
            printf("Total words: %d\n", words);
        }
    }
    else if (strcmp(operation, "-u") == 0) {
        // Convert to uppercase
        convertToUppercase(inputFile, outputFile);
        if (outputFile) {
            printf("Converted to uppercase: %s → %s\n", inputFile, outputFile);
        }
    }
    else if (strcmp(operation, "-l") == 0) {
        // Convert to lowercase
        convertToLowercase(inputFile, outputFile);
        if (outputFile) {
            printf("Converted to lowercase: %s → %s\n", inputFile, outputFile);
        }
    }
    else if (strcmp(operation, "-r") == 0) {
        // Reverse lines
        reverseLines(inputFile, outputFile);
        if (outputFile) {
            printf("Reversed lines: %s → %s\n", inputFile, outputFile);
        }
    }
    else {
        fprintf(stderr, "Error: Invalid operation '%s'\n", operation);
        fprintf(stderr, "Valid operations: -c, -u, -l, -r\n");
        return 1;
    }

    return 0;
}
