# Hash Tables

## 1. Introduction to Hash Tables

A **Hash Table** is a data structure that stores data in an array-like structure using a hash function.

A hash function calculates the index where a particular key should be stored.

**Example:**

Suppose:
- Table size = 10
- Hash function: `h(key) = key % 10`
- Key = 25

Then:

`h(25) = 25 % 10 = 5`

Therefore, key 25 will be stored at index 5.

## 2. Structure of a Hash Table

A hash table consists of:

1. **Key:** The value used to identify data.
2. **Hash Function:** Calculates the index for a key.
3. **Hash Table:** The array where elements are stored.
4. **Bucket/Slot:** An individual position in the table.

## 3. Example of a Hash Table

Consider a table of size 10.

Hash function:

`h(key) = key % 10`

Insert the following keys: 25, 32, 47, 51, 63.

| Key | Hash Calculation | Index |
|---|---|---|
| 25 | 25 % 10 | 5 |
| 32 | 32 % 10 | 2 |
| 47 | 47 % 10 | 7 |
| 51 | 51 % 10 | 1 |
| 63 | 63 % 10 | 3 |

The resulting table:

| Index | Value |
|---|---|
| 0 | Empty |
| 1 | 51 |
| 2 | 32 |
| 3 | 63 |
| 4 | Empty |
| 5 | 25 |
| 6 | Empty |
| 7 | 47 |
| 8 | Empty |
| 9 | Empty |

## 4. Basic Operations of Hash Tables

### A. Insertion

Insertion means adding a new key to the hash table.

Steps:
1. Take the key.
2. Apply the hash function.
3. Calculate its index.
4. Store the key at that index if the slot is available.

### B. Searching

Searching means finding whether a particular key exists in the table.

Steps:
1. Take the key to search.
2. Apply the hash function.
3. Calculate its index.
4. Check the corresponding position.
5. If the key matches, it is found.

### C. Deletion

Deletion means removing a key from the hash table.

Steps:
1. Take the key to delete.
2. Apply the hash function.
3. Calculate its index.
4. Locate the key.
5. Remove it while preserving the table's collision-handling rules.

## 5. Collision in Hash Tables

A **collision** occurs when two or more keys generate the same hash index.

Example:

`h(25) = 25 % 10 = 5`

`h(35) = 35 % 10 = 5`

Both keys want index 5.

This situation is called a collision.

Collision resolution techniques are used to handle this problem.

## 6. Collision Resolution Techniques

There are two major techniques:

### A. Open Hashing (Separate Chaining)

- Each table index stores a linked list or another collection.
- Multiple keys can be stored at the same index.
- Colliding keys are added to the same chain.

### B. Closed Hashing (Open Addressing)

- All keys are stored directly inside the hash table.
- If a position is occupied, another position is searched.
- Common techniques include:
  1. Linear Probing
  2. Quadratic Probing
  3. Double Hashing

## 7. Time Complexity

| Operation | Average Case | Worst Case |
|---|---|---|
| Insertion | O(1) | O(n) |
| Searching | O(1) | O(n) |
| Deletion | O(1) | O(n) |

Average-case performance assumes a good hash function and a suitably sized table.

## 8. Advantages of Hash Tables

1. Fast searching on average.
2. Fast insertion and deletion on average.
3. Efficient storage and retrieval using keys.
4. Useful for implementing dictionaries and maps.

## 9. Disadvantages of Hash Tables

1. Collisions can occur.
2. Performance can decrease when many collisions occur.
3. A good hash function is important.
4. Hash tables do not naturally maintain elements in sorted order.

## 10. Applications of Hash Tables

1. Database indexing.
2. Password lookup systems.
3. Dictionaries.
4. Caching.
5. Symbol tables in compilers.
6. Duplicate detection.

## 11. Important Exam Points

- A hash table stores keys using calculated indices.
- A hash function maps a key to a table index.
- A collision occurs when two keys generate the same index.
- Average insertion, searching and deletion take O(1) time.
- Worst-case time complexity is O(n).
- Separate Chaining and Open Addressing are collision resolution techniques.

## 12. Conclusion

A hash table is an efficient data structure used for fast insertion, searching and deletion. Its performance depends on the quality of the hash function and how collisions are handled.