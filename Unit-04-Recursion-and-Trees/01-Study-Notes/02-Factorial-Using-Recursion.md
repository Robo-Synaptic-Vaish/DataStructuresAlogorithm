# Factorial Using Recursion

## 1. Definition

Factorial is the product of all positive integers from 1 to a given number n.

It is represented by the symbol `!`.

For example:

- 3! = 3 × 2 × 1 = 6
- 4! = 4 × 3 × 2 × 1 = 24
- 5! = 5 × 4 × 3 × 2 × 1 = 120

Special case:

**0! = 1**

## 2. Recursive Definition

Factorial can be calculated using recursion.

Mathematical formula:

- factorial(0) = 1 — Base Case
- factorial(n) = n × factorial(n-1) — Recursive Case

The function calls itself with a smaller value until it reaches zero or one.

## 3. Algorithm

1. Start.
2. Read the number n.
3. If n is negative, display an error message.
4. If n is 0 or 1, return 1.
5. Otherwise, return n multiplied by factorial(n-1).
6. Display the factorial.
7. Stop.

## 4. Example

Find the factorial of 5.

5! = 5 × 4 × 3 × 2 × 1

5! = 120

Recursive expansion:

factorial(5)
= 5 × factorial(4)
= 5 × 4 × factorial(3)
= 5 × 4 × 3 × factorial(2)
= 5 × 4 × 3 × 2 × factorial(1)
= 5 × 4 × 3 × 2 × 1
= 120

## 5. Base Case

The base case is:

`if (n == 0 || n == 1)`

It returns 1 and stops further recursive calls.

Without a base case, the function may continue calling itself indefinitely and cause stack overflow.

## 6. Recursive Case

The recursive case is:

`return n * factorial(n - 1);`

It multiplies the current number by the factorial of the previous number.

## 7. Time and Space Complexity

| Complexity | Value | Explanation |
|---|---|---|
| Time | O(n) | The function makes n recursive calls. |
| Auxiliary Space | O(n) | Each recursive call occupies a stack frame. |

## 8. Advantages

- Simple and easy to understand.
- Demonstrates how recursion works.
- Short mathematical implementation.
- Useful for understanding the call stack.

## 9. Disadvantages

- Uses additional memory for recursive calls.
- May be slower than an iterative approach.
- Large factorial values can cause integer overflow.
- Deep recursion can cause stack overflow.

## 10. Important Exam Points

- Factorial is represented using `!`.
- 0! is equal to 1.
- Factorial can be calculated using recursion.
- Base case prevents infinite recursion.
- Recursive case reduces n by 1.
- Time complexity is O(n).
- Auxiliary space complexity is O(n).