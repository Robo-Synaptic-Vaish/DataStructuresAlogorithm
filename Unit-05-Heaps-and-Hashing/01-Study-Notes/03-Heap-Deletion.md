# Heap Deletion

## 1. Introduction

Heap Deletion is the process of removing the root element from a heap while maintaining the heap property.

- In a Max Heap, the root contains the largest element.
- In a Min Heap, the root contains the smallest element.

Therefore, deletion normally removes the root element.

## 2. Steps for Heap Deletion

1. Store the root element because it is the element to be deleted.
2. Replace the root with the last element of the heap.
3. Decrease the heap size by one.
4. Apply Heapify Down to restore the heap property.
5. Return the deleted element.

## 3. Deletion in Max Heap

In a Max Heap, the parent must be greater than or equal to its children.

### Algorithm

1. If the heap is empty, deletion is not possible.
2. Store the root element.
3. Move the last element to the root.
4. Reduce the heap size.
5. Compare the new root with its children.
6. Find the larger child.
7. If the larger child is greater than the parent, swap them.
8. Repeat until the Max Heap property is restored.

### Example

Initial Max Heap:

```text
          50
         /  \
        30   40
       /  \
      10   20
```

Array representation:

```text
[50, 30, 40, 10, 20]
```

**Step 1:** Delete the root element 50.

**Step 2:** Replace 50 with the last element, 20.

```text
          20
         /  \
        30   40
       /
      10
```

**Step 3:** Compare 20 with its children, 30 and 40.

The larger child is 40, so swap 20 and 40.

Final Max Heap:

```text
          40
         /  \
        30   20
       /
      10
```

Final array:

```text
[40, 30, 20, 10]
```

## 4. Deletion in Min Heap

In a Min Heap, the parent must be smaller than or equal to its children.

### Algorithm

1. If the heap is empty, deletion is not possible.
2. Store the root element.
3. Move the last element to the root.
4. Reduce the heap size.
5. Compare the new root with its children.
6. Find the smaller child.
7. If the smaller child is smaller than the parent, swap them.
8. Repeat until the Min Heap property is restored.

### Example

Initial Min Heap:

```text
          10
         /  \
        30   40
       /  \
      50   45
```

Array representation:

```text
[10, 30, 40, 50, 45]
```

**Step 1:** Delete the root element 10.

**Step 2:** Replace 10 with the last element, 45.

```text
          45
         /  \
        30   40
       /
      50
```

**Step 3:** Compare 45 with its children, 30 and 40.

The smaller child is 30, so swap 45 and 30.

Final Min Heap:

```text
          30
         /  \
        45   40
       /
      50
```

Final array:

```text
[30, 45, 40, 50]
```

## 5. Heapify Down

Heapify Down is the process of moving an element downward in a heap until the heap property is restored.

### For Max Heap

- Find the larger child.
- Compare it with the parent.
- Swap if the child is greater than the parent.
- Continue downward until the property is restored.

### For Min Heap

- Find the smaller child.
- Compare it with the parent.
- Swap if the child is smaller than the parent.
- Continue downward until the property is restored.

## 6. Time Complexity

| Operation | Time Complexity |
|---|---|
| Access root | O(1) |
| Delete root | O(log n) |
| Heapify Down | O(log n) |
| Check whether heap is empty | O(1) |

## 7. Insertion vs Deletion

| Insertion | Deletion |
|---|---|
| Adds a new element | Removes the root element |
| Element is inserted at the end | Last element replaces the root |
| Uses Heapify Up | Uses Heapify Down |
| Time complexity O(log n) | Time complexity O(log n) |

## 8. Important Exam Points

1. Heap deletion normally removes the root element.
2. The last element replaces the deleted root.
3. Heap size is reduced by one.
4. Heapify Down restores the heap property.
5. Max Heap deletion selects the larger child.
6. Min Heap deletion selects the smaller child.
7. Deletion takes O(log n) time.
8. Deleting from an empty heap is not possible.

## 9. Applications

- Priority queue operations.
- Task scheduling.
- Finding and removing the highest-priority or lowest-priority element.
- Graph algorithms using priority queues.

**Conclusion:** Heap Deletion removes the root element and restores the heap property using Heapify Down. It takes O(log n) time.