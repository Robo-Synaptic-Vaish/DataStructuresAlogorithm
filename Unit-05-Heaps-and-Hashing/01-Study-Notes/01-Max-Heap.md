# Max Heap

## 1. Introduction

A **Max Heap** is a complete binary tree in which the value of every parent node is greater than or equal to the values of its children.

The largest element is always present at the root node.

### Max Heap Property

For every node:

- Parent ≥ Left Child
- Parent ≥ Right Child

**Example:**

```text
          50
         /  \
        30   40
       /  \
      10   20
```

Here:
- 50 is the root and the largest element.
- 30 and 40 are children of 50.
- 10 and 20 are children of 30.
- Every parent is greater than or equal to its children.

## 2. Array Representation

A Max Heap can be stored in an array using level-order traversal.

For the above tree:

```text
Index:  0   1   2   3   4
Array: [50, 30, 40, 10, 20]
```

For a zero-based array, the formulas are:

| Operation | Formula |
|---|---|
| Parent | `(i - 1) / 2` |
| Left Child | `2 * i + 1` |
| Right Child | `2 * i + 2` |

Here, `i` represents the index of the current node.

## 3. Insertion in Max Heap

Insertion adds a new element while maintaining the Max Heap property.

### Algorithm

1. Insert the new element at the end of the array.
2. Compare it with its parent.
3. If the new element is greater than its parent, swap them.
4. Repeat until the Max Heap property is restored or the element reaches the root.

This process is called **Heapify Up**.

### Example

Insert the elements: 30, 20, 40, 10, 50.

**Step 1:** Insert 30.

```text
30
```

**Step 2:** Insert 20. No swap is needed because 30 is greater.

```text
  30
 /
20
```

**Step 3:** Insert 40. Since 40 is greater than 30, swap them.

```text
   40
  /  \
20    30
```

**Step 4:** Insert 10. No swap is needed because 20 is greater.

```text
    40
   /  \
  20   30
 /
10
```

**Step 5:** Insert 50. It is greater than its parent (20), so swap. Then compare 50 with 40 and swap again.

```text
       50
      /  \
     40   30
    / \
   10  20
```

Final array:

```text
[50, 40, 30, 10, 20]
```

## 4. Time Complexity

| Operation | Time Complexity |
|---|---|
| Access maximum element | O(1) |
| Insertion | O(log n) |
| Heapify Up | O(log n) |
| Search for an element | O(n) |

## 5. Applications of Max Heap

1. Implementing maximum-priority queues.
2. Finding the largest element efficiently.
3. Heap Sort.
4. Scheduling tasks based on maximum priority.
5. Finding the K largest elements.

## 6. Max Heap vs Min Heap

| Max Heap | Min Heap |
|---|---|
| Parent ≥ Children | Parent ≤ Children |
| Largest element at root | Smallest element at root |
| Uses greater-than comparison during insertion | Uses smaller-than comparison during insertion |
| Useful for maximum-priority queues | Useful for minimum-priority queues |

## 7. Important Exam Points

- A Max Heap is a complete binary tree.
- The root contains the maximum element.
- Insertion takes O(log n) time.
- Insertion uses Heapify Up.
- A Max Heap does not mean the entire array is sorted.
- Only the parent-child ordering property must be maintained.

**Conclusion:** A Max Heap is an efficient data structure for accessing and managing the maximum element. It is commonly used in priority queues and Heap Sort.