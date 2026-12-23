# Quadratic Probing

## 1. Introduction

Quadratic Probing is a collision-resolution technique used in Closed Hashing (Open Addressing).

When a collision occurs, it searches for another empty position using quadratic increments.

Unlike Linear Probing, which checks consecutive positions, Quadratic Probing uses square values to calculate the next position.

## 2. Formula

The general formula is:

`h(key, i) = (h(key) + c1*i + c2*i*i) % m`

A commonly used simplified formula is:

`h(key, i) = (h(key) + i*i) % m`

Where:
- h(key) = Original hash index.
- i = Number of attempts, starting from 0.
- m = Size of the hash table.
- c1 and c2 = Constants used in the general formula.

## 3. Working of Quadratic Probing

Suppose:
- Hash table size = 10.
- Hash function = `h(key) = key % 10`.
- Keys = 25, 35, 45.

All three keys initially generate index 5.

### Inserting 25

`25 % 10 = 5`

Index 5 is empty.

Therefore, 25 is inserted at index 5.

### Inserting 35

`35 % 10 = 5`

Index 5 is occupied.

Try the next position:

`(5 + 1*1) % 10 = 6`

Therefore, 35 is inserted at index 6.

### Inserting 45

`45 % 10 = 5`

Index 5 is occupied.

First attempt:

`(5 + 1*1) % 10 = 6`

Index 6 is also occupied.

Second attempt:

`(5 + 2*2) % 10 = 9`

Therefore, 45 is inserted at index 9.

### Final Hash Table

| Index | Value |
|---|---|
| 0 | Empty |
| 1 | Empty |
| 2 | Empty |
| 3 | Empty |
| 4 | Empty |
| 5 | 25 |
| 6 | 35 |
| 7 | Empty |
| 8 | Empty |
| 9 | 45 |

## 4. Probing Sequence

If the original hash index is 5 and the table size is 10:

| Attempt (i) | Calculation | Index |
|---|---|---|
| 0 | (5 + 0²) % 10 | 5 |
| 1 | (5 + 1²) % 10 | 6 |
| 2 | (5 + 2²) % 10 | 9 |
| 3 | (5 + 3²) % 10 | 4 |
| 4 | (5 + 4²) % 10 | 1 |

The sequence is:

`5 → 6 → 9 → 4 → 1`

## 5. Operations

### A. Insertion

1. Calculate the original hash index.
2. Check whether the position is empty.
3. If occupied, calculate another position using the quadratic formula.
4. Repeat until an available position is found or the permitted attempts are exhausted.
5. Insert the key.

### B. Searching

1. Calculate the original hash index.
2. Check whether the key is present.
3. If another key occupies the position, follow the same quadratic probing sequence.
4. Stop if the key is found or an EMPTY slot proves it cannot be present.
5. Continue past DELETED markers.

### C. Deletion

1. Calculate the original hash index.
2. Follow the quadratic probing sequence.
3. Find the required key.
4. Mark its position as DELETED instead of EMPTY.

A DELETED marker allows future searches to continue through the probing sequence.

## 6. Primary and Secondary Clustering

### Primary Clustering

Primary clustering occurs when groups of consecutive occupied slots form.

Quadratic Probing reduces primary clustering compared with Linear Probing.

### Secondary Clustering

Secondary clustering occurs when keys with the same original hash index follow the same probing sequence.

Quadratic Probing can still suffer from secondary clustering.

## 7. Advantages

1. Reduces primary clustering.
2. Does not require linked lists.
3. Stores keys directly in the hash table.
4. Uses the table's available positions efficiently under suitable conditions.

## 8. Disadvantages

1. More complex than Linear Probing.
2. Can suffer from secondary clustering.
3. May not examine every table position.
4. Performance depends on table size, load factor and probing formula.
5. Requires careful handling of deletion.

## 9. Time Complexity

| Operation | Average Case | Worst Case |
|---|---|---|
| Insertion | O(1) | O(n) |
| Searching | O(1) | O(n) |
| Deletion | O(1) | O(n) |

## 10. Difference Between Linear and Quadratic Probing

| Linear Probing | Quadratic Probing |
|---|---|
| Uses consecutive positions. | Uses quadratic increments. |
| Formula: `(h(key) + i) % m` | Formula: `(h(key) + i*i) % m` |
| Causes primary clustering. | Reduces primary clustering. |
| Simple to implement. | Slightly more complex. |

## 11. Important Exam Points

- Quadratic Probing is a collision-resolution technique.
- It belongs to Open Addressing.
- It uses square increments to find another position.
- Its simplified formula is `(h(key) + i*i) % m`.
- It reduces primary clustering.
- It can still suffer from secondary clustering.
- It may not visit every slot in the hash table.
- Deletion uses a special DELETED marker.

## 12. Conclusion

Quadratic Probing resolves collisions by checking positions calculated using quadratic increments. It reduces primary clustering compared with Linear Probing but may not examine every position in the hash table.