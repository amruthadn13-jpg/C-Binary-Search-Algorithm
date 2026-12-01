# Binary Search Algorithm in C

## Overview
This program implements the Binary Search algorithm using the C programming language to find a specific element in a sorted array.

Binary Search is an efficient searching technique that repeatedly divides the search interval into two halves until the target element is found or the search interval becomes empty.

## Concepts Covered
- Arrays
- While Loop
- Conditional Statements
- Searching Algorithms
- Array Indexing
- Binary Search Logic

## Algorithm
1. Initialize `low = 0` and `high = 8`.
2. Calculate the middle index using `mid = (low + high) / 2`.
3. Compare the middle element with the search element.
4. If both are equal, display the index.
5. If the middle element is smaller, search the right half.
6. If the middle element is greater, search the left half.
7. Repeat until the element is found or `low > high`.
8. If the element is not found, display an appropriate message.

## Source Code
The implementation is available in `binary_search.c`.

## Sample Input
```text
Enter the number to search: 60
```

## Sample Output
```text
Element found at index 5
```

## Time Complexity
- Best Case: O(1)
- Average Case: O(log n)
- Worst Case: O(log n)

## Space Complexity
- O(1)

## Important Note
Binary Search works only on a sorted array.

## Language
C Programming

