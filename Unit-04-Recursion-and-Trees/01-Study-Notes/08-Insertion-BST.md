# Insertion in a Binary Search Tree (BST)

## 1. Introduction

Insertion in a Binary Search Tree means adding a new node at the correct position while maintaining the BST property.

BST property:
- Left subtree contains smaller values.
- Right subtree contains greater values.
- Duplicate values are not inserted in our implementation.

## 2. Insertion Algorithm

1. Start from the root.
2. If the tree is empty (root is NULL), create a new node and make it the root.
3. If the new value is smaller than the current node, move to the left subtree.
4. If the new value is greater than the current node, move to the right subtree.
5. Continue until an empty position (NULL) is found.
6. Insert the new node at that position.

## 3. Example

Consider the BST:

```text
          50
         /  \
        30   70
       / \
      20 40
```

Insert 60.

Steps:

1. Compare 60 with 50. Since 60 > 50, move right.
2. Compare 60 with 70. Since 60 < 70, move left.
3. The left child of 70 is NULL.
4. Insert 60 at that position.

Result:

```text
          50
         /  \
        30   70
       / \   /
      20 40 60
```

## 4. Pseudocode

```text
INSERT(root, value)

1. If root is NULL:
       Create a new node
       Return the new node

2. If value < root.data:
       root.left = INSERT(root.left, value)

3. Else if value > root.data:
       root.right = INSERT(root.right, value)

4. Return root
```

## 5. Complexity Analysis

Let n be the number of nodes and h be the height of the BST.

| Case | Time Complexity |
|---|---|
| Best case | O(1), when inserting into an empty tree |
| Average case (balanced tree) | O(log n) |
| Worst case (skewed tree) | O(n) |

Auxiliary recursion space: O(h).

## 6. Advantages

- Maintains the BST ordering property.
- Allows dynamic insertion of values.
- Does not require shifting existing nodes.
- Supports efficient insertion when the tree is balanced.

## 7. Exam Points

- Insertion always takes place at a NULL position.
- Smaller values move to the left.
- Greater values move to the right.
- The root pointer must be updated when inserting into an empty tree.
- Duplicate handling depends on the implementation.
- Insertion complexity depends on the height of the tree.