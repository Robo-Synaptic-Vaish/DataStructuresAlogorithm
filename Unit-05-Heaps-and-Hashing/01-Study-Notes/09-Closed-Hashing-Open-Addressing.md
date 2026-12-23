# Closed Hashing (Open Addressing)

## 1. Introduction

Closed Hashing is a collision-resolution technique used in hash tables.

It is also known as **Open Addressing**.

In this technique, all keys are stored directly inside the hash table itself.

When a collision occurs, the algorithm searches for another empty position in the same hash table.

Unlike Separate Chaining, it does not use linked lists.

## 2. Why is Open Addressing Required?

A collision occurs when two or more keys generate the same hash index.

Example:

Hash function:

`h(key) = key % 10`

Insert keys: 25, 35 and 45.

- 25 % 10 = 5
- 35 % 10 = 5
- 45 % 10 = 5

All three keys generate index 5.

Since only one key can occupy a slot, the algorithm searches for another available slot.

This process is called **probing**.

## 3. Working of Open Addressing

Suppose the hash table has 10 positions.

Insert keys 25, 35 and 45 using Linear Probing.

| Key | Calculated Index | Final Index |
|---|---|---|
| 25 | 5 | 5 |
| 35 | 5 | 6 |
| 45 | 5 | 7 |

Final hash table:

| Index | Key |
|---|---|
| 0 | Empty |
| 1 | Empty |
| 2 | Empty |
| 3 | Empty |
| 4 | Empty |
| 5 | 25 |
| 6 | 35 |
| 7 | 45 |
| 8 | Empty |
| 9 | Empty |

The colliding keys are placed in alternative empty positions.

## 4. Types of Probing Techniques

Open Addressing uses three major probing techniques.

### A. Linear Probing

In Linear Probing, if a collision occurs, the algorithm checks the next consecutive position.

Formula:

`h(key, i) = (h(key) + i) % m`

Where:
- h(key) = Original hash index.
- i = Number of attempts, starting from 0.
- m = Hash table size.

Example:

If the original index is 5:

- First attempt: 5
- Second attempt: 6
- Third attempt: 7
- Fourth attempt: 8

**Disadvantage:** It can cause primary clustering, where groups of occupied consecutive slots form.

### B. Quadratic Probing

In Quadratic Probing, the algorithm checks positions using square increments.

Formula:

`h(key, i) = (h(key) + c1*i + c2*i*i) % m`

Where:
- h(key) = Original hash index.
- i = Number of attempts.
- c1 and c2 = Constants.
- m = Hash table size.

A common simplified formula is:

`h(key, i) = (h(key) + i*i) % m`

Example:

If the original index is 5:

- First attempt: 5
- Second attempt: 6
- Third attempt: 9
- Fourth attempt: 4

**Advantage:** Reduces primary clustering compared with Linear Probing.

**Disadvantage:** It can cause secondary clustering and may not examine every slot, depending on the table size and constants.

### C. Double Hashing

Double Hashing uses two hash functions to calculate the next position.

Formula:

`h(key, i) = (h1(key) + i*h2(key)) % m`

Where:
- h1(key) = First hash function.
- h2(key) = Second hash function.
- i = Number of attempts.
- m = Hash table size.

Example:

`h1(key) = key % 10`

`h2(key) = 7 - (key % 7)`

The second hash function determines the step size for probing.

**Advantage:** Reduces both primary and secondary clustering when suitable hash functions are selected.

## 5. Difference Between the Three Probing Techniques

| Linear Probing | Quadratic Probing | Double Hashing |
|---|---|---|
| Checks consecutive slots | Checks slots using square increments | Uses a second hash function |
| Simple to implement | Moderately complex | More complex |
| Suffers from primary clustering | Avoids primary clustering | Reduces both primary and secondary clustering |
| Uses a fixed step of 1 | Uses quadratic increments | Uses a key-dependent step |

## 6. Load Factor

Load factor measures how full the hash table is.

Formula:

`α = n / m`

Where:
- n = Number of occupied slots.
- m = Total number of slots.

Example:

If 6 slots are occupied in a table of size 10:

`α = 6 / 10 = 0.6`

A high load factor generally increases the possibility of collisions and longer probing sequences.

## 7. Searching in Open Addressing

Steps:
1. Apply the hash function to calculate the original index.
2. Check the calculated position.
3. If the key is found, return success.
4. If another key occupies the position, follow the probing sequence.
5. Continue until the key is found or the search can be stopped.

## 8. Deletion in Open Addressing

Deletion requires special care.

We cannot simply mark a deleted slot as empty because it may break the probing sequence.

Instead, we use a special marker called a **Deleted Marker** or **Tombstone**.

It indicates that:
- The slot previously contained a key.
- The key has been deleted.
- Searching must continue beyond this position.

## 9. Time Complexity

| Operation | Average Case | Worst Case |
|---|---|---|
| Insertion | O(1) | O(n) |
| Searching | O(1) | O(n) |
| Deletion | O(1) | O(n) |

Performance depends on the hash function, load factor and probing technique.

## 10. Advantages

1. Does not require linked lists.
2. Uses memory within the hash table itself.
3. Avoids extra pointer storage.
4. Can provide efficient operations when the load factor is low.

## 11. Disadvantages

1. Table size limits the number of stored keys.
2. Performance decreases as the table becomes full.
3. Deletion requires special handling.
4. Clustering can reduce performance.
5. Resizing and rehashing may be required.

## 12. Applications

1. Implementing hash sets.
2. Implementing hash maps.
3. Memory-efficient lookup structures.
4. Symbol tables.
5. Database and caching systems.

## 13. Important Exam Points

- Closed Hashing is also called Open Addressing.
- All keys are stored directly in the hash table.
- Collisions are resolved using probing.
- Three major techniques are Linear Probing, Quadratic Probing and Double Hashing.
- Linear Probing can cause primary clustering.
- Quadratic Probing reduces primary clustering.
- Double Hashing uses two hash functions.
- Deleted slots require a special tombstone marker.
- The load factor is α = n/m.

## 14. Conclusion

Open Addressing resolves collisions by searching for another available position within the hash table. Its three main techniques are Linear Probing, Quadratic Probing and Double Hashing.