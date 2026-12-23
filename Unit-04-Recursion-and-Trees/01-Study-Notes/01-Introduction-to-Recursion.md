# Introduction to Recursion

## 1. Definition

Recursion is a programming technique in which a function calls itself to solve a problem by breaking it into smaller subproblems.

A recursive function continues calling itself until a stopping condition is reached.

## 2. Important Components of Recursion

### A. Base Case
- The condition that stops recursive calls.
- Prevents infinite recursion.
- Every recursive function must have a base case.

### B. Recursive Case
- The part in which a function calls itself.
- Each call should move closer to the base case.

## 3. Working of Recursion

1. A function is called.
2. It checks the base case.
3. If the base case is false, it executes the recursive case.
4. The function calls itself with a smaller or simpler input.
5. When the base case becomes true, recursive calls start returning.

## 4. Example: Factorial

Factorial of a positive integer n:

n! = n × (n-1) × (n-2) × ... × 1

Mathematically:

- 5! = 5 × 4 × 3 × 2 × 1 = 120
- 0! = 1

Recursive definition:

- factorial(0) = 1 — Base Case
- factorial(n) = n × factorial(n-1) — Recursive Case

## 5. Call Stack in Recursion

- Each function call creates a separate stack frame.
- The stack frame stores information such as local variables and return addresses.
- Recursive calls are pushed onto the call stack.
- When a base case is reached, calls return in reverse order.
- Excessive recursion can cause stack overflow.

## 6. Advantages of Recursion

- Makes certain problems easier to express.
- Useful for tree traversal and tree-based problems.
- Useful in divide-and-conquer algorithms.
- Can reduce the amount of code.

## 7. Disadvantages of Recursion

- Function calls create additional memory overhead.
- May be slower than an equivalent iterative solution.
- Incorrect base cases can cause infinite recursion.
- Deep recursion may cause stack overflow.

## 8. Applications of Recursion

- Tree traversal
- Binary Search
- Merge Sort
- Quick Sort
- Towers of Hanoi
- Factorial and Fibonacci problems

## 9. Complexity

The time and space complexity of recursion depend on the number of recursive calls and the depth of the call stack.

For example, the recursive factorial algorithm takes O(n) time and O(n) auxiliary stack space.

## 10. Important Exam Points

- Recursion means a function calling itself.
- Base case terminates recursion.
- Recursive case reduces the problem.
- Recursive calls use the call stack.
- Calls return in reverse order (LIFO).
- Missing or incorrect base cases may cause infinite recursion.