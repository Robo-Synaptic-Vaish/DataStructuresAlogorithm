# Merge Sort

## 1. Introduction

Merge Sort is a sorting algorithm that follows the Divide and Conquer technique.

It divides an array into smaller subarrays until each subarray contains only one element. Then it merges those subarrays in sorted order.

A single-element array is already sorted.

## 2. Divide and Conquer

Merge Sort works in three steps:

1. **Divide:** Divide the array into two halves.
2. **Conquer:** Recursively sort both halves.
3. **Combine:** Merge the two sorted halves into one sorted array.

## 3. Algorithm

```text
MERGE_SORT(array, low, high)

1. If low < high:
2.     mid = (low + high) / 2
3.     MERGE_SORT(array, low, mid)
4.     MERGE_SORT(array, mid + 1, high)
5.     MERGE(array, low, mid, high)
```

## 4. Merging Process

Suppose we have two sorted arrays:

First:  [10, 30, 50]
Second: [20, 40, 60]

Compare their elements and select the smaller one each time.

Merged array:

[10, 20, 30, 40, 50, 60]

## 5. Example

Consider the array:

[38, 27, 43, 3, 9, 82, 10]

### Division

[38, 27, 43, 3] and [9, 82, 10]

Continue dividing until single elements remain.

### Merging

[38] + [27] → [27, 38]

[43] + [3] → [3, 43]

[9] + [82] → [9, 82]

Then merge the smaller sorted arrays:

[27, 38] + [3, 43] → [3, 27, 38, 43]

[9, 82] + [10] → [9, 10, 82]

Final merge:

[3, 27, 38, 43] + [9, 10, 82]

**Sorted array:**

[3, 9, 10, 27, 38, 43, 82]

## 6. Time Complexity

| Case | Complexity |
|---|---|
| Best case | O(n log n) |
| Average case | O(n log n) |
| Worst case | O(n log n) |

Merge Sort divides the array into approximately log n levels, and merging at each level takes O(n) time.

Therefore:

T(n) = 2T(n/2) + O(n)

Time complexity = O(n log n).

## 7. Space Complexity

**O(n)** auxiliary space is required for temporary arrays used during merging.

## 8. Characteristics

- Uses Divide and Conquer.
- It is a stable sorting algorithm.
- It guarantees O(n log n) time complexity.
- It requires additional memory.
- It is suitable for sorting linked lists and large datasets.

## 9. Advantages

- Predictable performance.
- Stable sorting.
- Efficient for large datasets.
- Works well with linked lists.

## 10. Disadvantages

- Requires extra memory.
- Often slower than Quick Sort in practice for small arrays.
- Not an in-place sorting algorithm in its usual array implementation.

## 11. Important Exam Points

- Technique: Divide and Conquer.
- Best time: O(n log n).
- Average time: O(n log n).
- Worst time: O(n log n).
- Auxiliary space: O(n).
- Stable: Yes.
- In-place: No, in its usual array implementation.
