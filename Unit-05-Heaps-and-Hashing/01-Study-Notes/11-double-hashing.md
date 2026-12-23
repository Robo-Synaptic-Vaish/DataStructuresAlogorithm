# Double Hashing

## 1. Introduction

Double Hashing is a collision-resolution technique used in Closed Hashing (Open Addressing).

It uses two different hash functions to find an empty position when a collision occurs.

- The first hash function calculates the initial index.
- The second hash function calculates the step size for probing.

This helps distribute keys more uniformly throughout the hash table.

## 2. Formula

The formula for Double Hashing is:

`h(key, i) = (h1(key) + i * h2(key)) % m`

Where:

- h1(key) = First hash function.
- h2(key) = Second hash function.
- i = Number of attempts, starting from 0.
- m = Size of the hash table.

## 3. Working of Double Hashing

Suppose:

- Hash table size = 11.
- First hash function: `h1(key) = key % 11`.
- Second hash function: `h2(key) = 7 - (key % 7)`.
- Key = 25.

### Step 1: Calculate the first hash function

`h1(25) = 25 % 11 = 3`

Initial index = 3.

### Step 2: Calculate the second hash function

`h2(25) = 7 - (25 % 7)`

`= 7 - 4`

`= 3`

Step size = 3.

### Step 3: Calculate the probing sequence

| Attempt (i) | Calculation | Index |
|---|---|---|
| 0 | (3 + 0 × 3) % 11 | 3 |
| 1 | (3 + 1 × 3) % 11 | 6 |
| 2 | (3 + 2 × 3) % 11 | 9 |
| 3 | (3 + 3 × 3) % 11 | 1 |
| 4 | (3 + 4 × 3) % 11 | 4 |

Probing sequence:

`3 → 6 → 9 → 1 → 4`

If index 3 is occupied, the algorithm checks index 6.

## 4. Operations in Double Hashing

### A. Insertion

1. Calculate the initial index using the first hash function.
2. Calculate the step size using the second hash function.
3. Check whether the initial position is empty.
4. If occupied, calculate the next position using the Double Hashing formula.
5. Continue until an available position is found.
6. Insert the key.

### B. Searching

1. Calculate the initial index using the first hash function.
2. Calculate the step size using the second hash function.
3. Check the initial position.
4. If the key is not present, follow the same probing sequence.
5. Stop when the key is found or an EMPTY slot proves it cannot be present.

### C. Deletion

1. Calculate the initial index.
2. Follow the probing sequence.
3. Find the required key.
4. Mark its position as DELETED instead of EMPTY.

A DELETED marker allows future searches to continue correctly.

## 5. Advantages

1. Reduces primary clustering.
2. Reduces secondary clustering.
3. Distributes keys more uniformly.
4. Does not require linked lists.
5. Can provide efficient searching and insertion.

## 6. Disadvantages

1. Requires two hash functions.
2. More complex to implement.
3. Performance depends on the quality of both hash functions.
4. A poorly chosen step size can prevent some slots from being visited.

## 7. Important Condition

For Double Hashing to visit every position in the table, the step size must be relatively prime to the table size.

In other words:

`gcd(h2(key), m) = 1`

A common approach is to use a prime table size and choose a second hash function that produces a non-zero step smaller than the table size.

## 8. Time Complexity

| Operation | Average Case | Worst Case |
|---|---|---|
| Insertion | O(1) | O(n) |
| Searching | O(1) | O(n) |
| Deletion | O(1) | O(n) |

Performance depends on the hash functions and load factor.

## 9. Difference Between Linear, Quadratic and Double Hashing

| Linear Probing | Quadratic Probing | Double Hashing |
|---|---|---|
| Checks consecutive positions. | Uses square increments. | Uses a second hash function. |
| Fixed step of 1. | Step increases quadratically. | Step depends on the key. |
| Suffers from primary clustering. | Reduces primary clustering. | Reduces primary and secondary clustering. |
| Simplest technique. | Moderately complex. | More complex. |

## 10. Applications

1. Implementing hash tables.
2. Database indexing.
3. Symbol tables.
4. Dictionary implementations.
5. Memory-efficient lookup systems.

## 11. Important Exam Points

- Double Hashing is a collision-resolution technique.
- It belongs to Open Addressing.
- It uses two hash functions.
- The first hash function determines the initial index.
- The second hash function determines the step size.
- Formula: `(h1(key) + i * h2(key)) % m`.
- It reduces primary and secondary clustering.
- The step size should be relatively prime to the table size.
- Deletion requires a special DELETED marker.

## 12. Conclusion

Double Hashing resolves collisions by using two hash functions. It provides a more flexible probing sequence and reduces clustering compared with Linear and Quadratic Probing.