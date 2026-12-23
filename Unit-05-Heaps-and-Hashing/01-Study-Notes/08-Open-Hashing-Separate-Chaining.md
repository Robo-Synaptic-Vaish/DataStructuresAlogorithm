# Open Hashing (Separate Chaining)

## 1. Introduction

Open Hashing is a collision-resolution technique used in hash tables.

It is also known as **Separate Chaining**.

In this technique, each index of the hash table contains a linked list. When multiple keys generate the same index, they are stored in that linked list.

## 2. Why is Separate Chaining Required?

A collision occurs when two or more keys generate the same hash index.

Example:

Hash function:

`h(key) = key % 10`

For keys 25, 35 and 45:

- 25 % 10 = 5
- 35 % 10 = 5
- 45 % 10 = 5

All three keys generate index 5.

Separate Chaining handles this collision by storing all three keys in a linked list at index 5.

## 3. Structure of Separate Chaining

A hash table contains an array of linked-list pointers.

Each array position points to the head of a linked list.

Example:

| Index | Linked List |
|---|---|
| 0 | NULL |
| 1 | NULL |
| 2 | 12 → 22 → NULL |
| 3 | NULL |
| 4 | NULL |
| 5 | 25 → 35 → 45 → NULL |
| 6 | NULL |
| 7 | NULL |
| 8 | NULL |
| 9 | NULL |

## 4. Operations in Separate Chaining

### A. Insertion

Steps:
1. Take the key.
2. Apply the hash function.
3. Calculate the index.
4. Create a new linked-list node.
5. Insert the node into the linked list at that index.

### B. Searching

Steps:
1. Take the key to search.
2. Calculate its hash index.
3. Go to the linked list at that index.
4. Traverse the linked list.
5. Compare each node with the required key.
6. If a match is found, return success.

### C. Deletion

Steps:
1. Take the key to delete.
2. Calculate its hash index.
3. Traverse the linked list at that index.
4. Find the node containing the key.
5. Adjust the links to remove the node.
6. Free the memory occupied by the deleted node.

## 5. Time Complexity

Let:
- n = Number of keys.
- m = Number of slots in the hash table.
- α = Load factor = n/m.

| Operation | Average Case | Worst Case |
|---|---|---|
| Insertion at head | O(1) | O(1) |
| Searching | O(1 + α) | O(n) |
| Deletion | O(1 + α) | O(n) |

The worst case occurs when all keys are stored in one linked list.

## 6. Advantages

1. Handles collisions effectively.
2. Multiple keys can be stored at the same index.
3. Deletion is relatively easy.
4. The number of stored keys can exceed the table size.
5. No need to search for an empty slot elsewhere in the table.

## 7. Disadvantages

1. Requires extra memory for linked-list pointers.
2. Long linked lists increase searching time.
3. Dynamic memory allocation is required.
4. Performance depends on the hash function.

## 8. Applications

1. Implementing dictionaries.
2. Database indexing.
3. Symbol tables in compilers.
4. Caching systems.
5. Maintaining collections of key-value data.

## 9. Difference Between Separate Chaining and Open Addressing

| Separate Chaining | Open Addressing |
|---|---|
| Uses linked lists or other collections at each index. | Stores all keys directly inside the table. |
| Multiple keys can share an index. | Each occupied slot stores one key. |
| Requires extra memory for pointers. | Does not require linked-list pointers. |
| Can store more keys than table slots. | Must find an available table slot. |

## 10. Important Exam Points

- Open Hashing is also called Separate Chaining.
- It is a collision-resolution technique.
- Each hash table index points to a linked list.
- Colliding keys are stored in the same linked list.
- The load factor is α = n/m.
- Searching and deletion can take O(n) time in the worst case.
- Insertion at the head of a linked list takes O(1) time.

## 11. Conclusion

Separate Chaining resolves collisions by maintaining a linked list at each hash table index. It allows multiple keys to share the same index and supports efficient insertion, searching and deletion when chains remain short.