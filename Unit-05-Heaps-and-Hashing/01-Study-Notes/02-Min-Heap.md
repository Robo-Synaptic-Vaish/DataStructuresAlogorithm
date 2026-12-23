# Min Heap

## 1. Introduction

A **Min Heap** is a complete binary tree in which the value of every parent node is smaller than or equal to the values of its children.

The smallest element is always present at the root node.

### Min Heap Property

For every node:

- Parent ≤ Left Child
- Parent ≤ Right Child

**Example:**

```text
          10
         /  \
        30   40
       /  \
      50   45
```

Here:
- 10 is the root and the smallest element.
- 30 and 40 are children of 10.
- 50 and 45 are children of 30.
- Every parent is smaller than or equal to its children.

## 2. Array Representation

A Min Heap can be stored in an array using level-order traversal.

For the above tree:

```text
Index:  0   1   2   3   4
Array: [10, 30, 40, 50, 45]
```

For a zero-based array, the formulas are:

| Operation | Formula |
|---|---|
| Parent | `(i - 1) / 2` |
| Left Child | `2 * i + 1` |
| Right Child | `2 * i + 2` |

Here, `i` represents the index of the current node.

## 3. Insertion in Min Heap

Insertion adds a new element while maintaining the Min Heap property.

### Algorithm

1. Insert the new element at the end of the array.
2. Compare it with its parent.
3. If the new element is smaller than its parent, swap them.
4. Repeat until the Min Heap property is restored or the element reaches the root.

This process is called **Heapify Up**.

### Example

Insert the elements: 50, 30, 40, 10.

**Step 1:** Insert 50.

```text
50
```

**Step 2:** Insert 30. Since 30 is smaller than 50, swap them.

```text
   30
  /
 50
```

**Step 3:** Insert 40.

```text
    30
   /  \
  50   40
```

**Step 4:** Insert 10. It is smaller than its parent (50), so swap. Then compare 10 with 30 and swap again.

```text
       10
      /  \
     30   40
    /
   50
```

Final array:

```text
[10, 30, 40, 50]
```

## 4. Time Complexity

| Operation | Time Complexity |
|---|---|
| Access minimum element | O(1) |
| Insertion | O(log n) |
| Heapify Up | O(log n) |
| Search for an element | O(n) |

## 5. Applications of Min Heap

1. Implementing priority queues.
2. Finding the minimum element efficiently.
3. Dijkstra's shortest path algorithm.
4. Scheduling tasks based on minimum priority.
5. Finding the K smallest elements.

## 6. Min Heap vs Max Heap

| Min Heap | Max Heap |
|---|---|
| Parent ≤ Children | Parent ≥ Children |
| Smallest element at root | Largest element at root |
| Uses smaller-than comparison during insertion | Uses greater-than comparison during insertion |
| Useful for minimum-priority queues | Useful for maximum-priority queues |

## 7. Important Exam Points

- A Min Heap is a complete binary tree.
- The root contains the minimum element.
- Insertion takes O(log n) time.
- Insertion uses Heapify Up.
- A Min Heap does not mean the entire array is sorted.
- Only the parent-child ordering property must be maintained.

**Conclusion:** A Min Heap is an efficient data structure for accessing and managing the minimum element. It is commonly used in priority queues and graph algorithms.