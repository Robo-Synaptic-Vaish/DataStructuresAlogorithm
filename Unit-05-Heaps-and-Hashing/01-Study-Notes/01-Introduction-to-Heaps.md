# Introduction to Heaps

## 1. Definition

A Heap is a special type of binary tree that follows the Heap Property.

A heap is generally a Complete Binary Tree.

There are two types:
- Max Heap
- Min Heap

## 2. Complete Binary Tree

A Complete Binary Tree is a binary tree in which:
- Every level is completely filled except possibly the last level.
- The last level is filled from left to right.

## 3. Types of Heap

### Max Heap

In a Max Heap, every parent node is greater than or equal to its children.

The largest element is always present at the root.

### Min Heap

In a Min Heap, every parent node is smaller than or equal to its children.

The smallest element is always present at the root.

## 4. Array Representation

A Heap is generally stored using an array instead of linked nodes.

The elements are stored in level-order traversal.

For a zero-based array, if the current node is at index i:

- Parent = (i - 1) / 2
- Left Child = 2 * i + 1
- Right Child = 2 * i + 2

## 5. Heap Properties

- A heap must be a Complete Binary Tree.
- A Max Heap keeps the largest element at the root.
- A Min Heap keeps the smallest element at the root.
- The left and right subtrees must also satisfy the heap property.
- Elements are not necessarily arranged in sorted order.

## 6. Time Complexity

| Operation | Complexity |
|---|---|
| Access root | O(1) |
| Insertion | O(log n) |
| Deletion of root | O(log n) |
| Building a heap | O(n) |
| Searching an arbitrary element | O(n) |

## 7. Applications

1. Priority Queues
2. Heap Sort
3. Dijkstra's Algorithm
4. Task Scheduling
5. Finding K largest or smallest elements
