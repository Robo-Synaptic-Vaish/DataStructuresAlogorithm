# Heap Sort

## 1. Introduction

Heap Sort is a comparison-based sorting algorithm that uses a Binary Heap to sort elements.

It uses the Heap data structure to arrange elements in ascending or descending order.

For ascending order, Heap Sort generally uses a **Max Heap**.

For descending order, it generally uses a **Min Heap**.

## 2. Working of Heap Sort

Heap Sort works in two major phases:

### Phase 1: Build a Max Heap

1. Convert the given array into a Max Heap.
2. The largest element moves to the root.
3. The root contains the maximum element.

### Phase 2: Sorting

1. Swap the root element with the last element.
2. The largest element is now in its correct sorted position.
3. Reduce the heap size by one.
4. Apply Heapify Down to restore the Max Heap property.
5. Repeat until the array is sorted.

## 3. Example of Heap Sort

Given array:

```text id="f5b0zu"
[4, 10, 3, 5, 1]
```

### Step 1: Build a Max Heap

After building the Max Heap:

```text id="b7i6i4"
        10
       /  \
      5    3
     / \
    4   1
```

Array representation:

```text id="n6y9fb"
[10, 5, 3, 4, 1]
```

### Step 2: Swap Root with Last Element

Swap 10 and 1.

```text id="v3s1pu"
[1, 5, 3, 4, 10]
```

10 is now in its correct sorted position.

### Step 3: Apply Heapify Down

Restore the Max Heap property in the remaining elements.

```text id="k9m2vx"
[5, 4, 3, 1, 10]
```

### Step 4: Repeat the Process

Continue swapping the root with the last element of the active heap and applying Heapify Down.

```text id="r5t7wy"
[4, 1, 3, 5, 10]

[3, 1, 4, 5, 10]

[1, 3, 4, 5, 10]
```

### Final Sorted Array

```text id="s8q2az"
[1, 3, 4, 5, 10]
```

## 4. Algorithm

### Heap Sort Algorithm

1. Build a Max Heap from the given array.
2. Start from the last non-leaf node and apply Heapify Down.
3. Swap the root with the last element of the heap.
4. Reduce the heap size by one.
5. Apply Heapify Down to the root.
6. Repeat steps 3–5 until the heap size becomes one.

### Pseudocode

```text id="g4h6jk"
HEAP_SORT(array, n):

    BUILD_MAX_HEAP(array, n)

    FOR i = n-1 DOWNTO 1:

        SWAP array[0] WITH array[i]

        heap_size = heap_size - 1

        HEAPIFY_DOWN(array, heap_size, 0)
```

## 5. Heapify Down

Heapify Down restores the Max Heap property by moving an element downward.

Steps:

1. Find the left and right children.
2. Identify the largest among the parent and its children.
3. If a child is larger than the parent, swap them.
4. Continue until the Max Heap property is restored.

## 6. Time Complexity

| Operation | Time Complexity |
|---|---|
| Build Max Heap | O(n) |
| One Heapify Down | O(log n) |
| Sorting phase | O(n log n) |
| Best case | O(n log n) |
| Average case | O(n log n) |
| Worst case | O(n log n) |

Overall time complexity:

**O(n log n)**

## 7. Space Complexity

Heap Sort is an in-place sorting algorithm.

- Auxiliary space: O(1) for the iterative implementation.
- It sorts elements within the original array.

## 8. Advantages

1. Efficient time complexity of O(n log n).
2. Requires constant auxiliary space with iterative Heapify Down.
3. Does not require additional arrays.
4. Provides predictable worst-case performance.

## 9. Disadvantages

1. Heap Sort is not a stable sorting algorithm.
2. It can have poor cache performance compared with some other sorting algorithms.
3. It is generally not as fast as Quick Sort in many practical average-case situations.

## 10. Important Properties

| Property | Heap Sort |
|---|---|
| Sorting technique | Comparison-based |
| Data structure | Binary Heap |
| Ascending order | Max Heap |
| Descending order | Min Heap |
| Best-case time | O(n log n) |
| Average-case time | O(n log n) |
| Worst-case time | O(n log n) |
| Auxiliary space | O(1) |
| Stable | No |
| In-place | Yes |

## 11. Applications

1. Sorting large datasets.
2. Systems requiring predictable worst-case sorting time.
3. Memory-constrained environments.
4. Understanding priority queues and heap-based algorithms.

## 12. Important Exam Points

- Heap Sort is a comparison-based sorting algorithm.
- It uses a Binary Heap.
- Max Heap is used for ascending order.
- Min Heap is used for descending order.
- Building a heap takes O(n) time.
- Overall sorting takes O(n log n) time.
- Heap Sort is in-place but not stable.

**Conclusion:** Heap Sort is an efficient sorting algorithm that uses the heap property to repeatedly select the largest or smallest element and place it in its correct sorted position.