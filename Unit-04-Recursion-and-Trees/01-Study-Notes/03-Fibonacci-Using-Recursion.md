# Fibonacci Series Using Recursion

## 1. Definition

The Fibonacci series is a sequence of numbers in which each number is obtained by adding the previous two numbers.

The series starts with 0 and 1.

**Fibonacci Series:**

0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...

## 2. Mathematical Definition

The Fibonacci sequence is defined as:

- F(0) = 0 — First Base Case
- F(1) = 1 — Second Base Case
- F(n) = F(n-1) + F(n-2) — Recursive Case

Each term is the sum of the two preceding terms.

## 3. Working of Fibonacci Recursion

To calculate a Fibonacci number:

1. Check whether n is 0. If yes, return 0.
2. Check whether n is 1. If yes, return 1.
3. Otherwise, calculate:
   F(n-1) + F(n-2).
4. Continue until the base cases are reached.
5. Add the returned values to obtain the result.

## 4. Algorithm

1. Start.
2. Define a recursive function fibonacci(n).
3. If n = 0, return 0.
4. If n = 1, return 1.
5. Otherwise, return fibonacci(n-1) + fibonacci(n-2).
6. Read the number of terms.
7. Use a loop to print each Fibonacci term.
8. Stop.

## 5. Example

Find the first 7 Fibonacci terms.

| Position | Calculation | Result |
|---|---|---:|
| F(0) | Base case | 0 |
| F(1) | Base case | 1 |
| F(2) | 0 + 1 | 1 |
| F(3) | 1 + 1 | 2 |
| F(4) | 2 + 1 | 3 |
| F(5) | 3 + 2 | 5 |
| F(6) | 5 + 3 | 8 |

**Output:**

0 1 1 2 3 5 8

## 6. Base Cases

There are two base cases:

- F(0) = 0
- F(1) = 1

These conditions stop further recursive calls.

## 7. Recursive Case

The recursive statement is:

`return fibonacci(n - 1) + fibonacci(n - 2);`

It makes two recursive calls and adds their results.

## 8. Recursion Tree

For F(4):

```text
             F(4)
           /      \
        F(3)      F(2)
       /   \      /  \
    F(2)  F(1)  F(1) F(0)
    /  \
  F(1) F(0)
```

The same subproblems are calculated repeatedly. This is called overlapping subproblems.

## 9. Time and Space Complexity

For the simple recursive Fibonacci implementation:

| Complexity | Value |
|---|---|
| Time | O(2^n), commonly used upper-bound estimate |
| Auxiliary Space | O(n) |

- Time complexity is exponential because many calculations are repeated.
- Space complexity is O(n) because the maximum recursive call depth is proportional to n.

## 10. Advantages

- Simple implementation.
- Helps understand recursion with multiple recursive calls.
- Demonstrates recursive function trees.
- Useful for learning mathematical sequences.

## 11. Disadvantages

- Repeats calculations.
- Becomes inefficient for large inputs.
- Uses additional stack memory.
- May cause stack overflow for sufficiently deep recursion.

## 12. Applications

- Mathematical sequence generation.
- Recursion practice.
- Dynamic programming problems.
- Algorithm analysis and optimisation.

## 13. Important Exam Points

- Fibonacci starts with 0 and 1.
- Each term is the sum of the previous two terms.
- It has two base cases.
- It makes two recursive calls.
- It demonstrates overlapping subproblems.
- Simple recursive Fibonacci has exponential time complexity.
- Auxiliary space complexity is O(n).