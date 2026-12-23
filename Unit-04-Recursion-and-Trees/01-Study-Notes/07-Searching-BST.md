# Searching in a Binary Search Tree (BST)

## 1. Introduction

Searching in a Binary Search Tree means finding whether a particular value (key) exists in the tree.

BST searching uses the ordering property:

- Left subtree contains smaller values.
- Right subtree contains greater values.

This helps us eliminate half of the remaining search direction at each comparison in a balanced tree.

## 2. Searching Algorithm

1. Start from the root node.
2. If the root is NULL, the value is not found.
3. If the key equals the current node's data, the value is found.
4. If the key is smaller, search the left subtree.
5. If the key is greater, search the right subtree.
6. Repeat until the value is found or a NULL pointer is reached.

## 3. Example

Consider this BST:

```text
          50
         /  \
        30   70
       / \   / \
      20 40 60 80
```

Search for 60:

| Step | Current node | Comparison | Action |
|---|---:|---|---|
| 1 | 50 | 60 > 50 | Move right |
| 2 | 70 | 60 < 70 | Move left |
| 3 | 60 | 60 = 60 | Found |

Therefore, 60 exists in the BST.

## 4. Searching Pseudocode

```text
SEARCH(root, key)

1. If root is NULL:
       Return NOT FOUND

2. If root.data == key:
       Return FOUND

3. If key < root.data:
       Search(root.left, key)

4. Else:
       Search(root.right, key)
```

## 5. Complexity Analysis

Let n be the number of nodes and h be the height of the tree.

| Case | Time Complexity |
|---|---|
| Best case | O(1) |
| Average case (balanced tree) | O(log n) |
| Worst case (skewed tree) | O(n) |

Recursive auxiliary space:
- O(h), because of recursive function calls.
- O(log n) for a balanced tree.
- O(n) for a skewed tree.

## 6. Advantages

1. Searching uses the ordering property of BST.
2. It avoids checking every node in a balanced tree.
3. It is efficient for frequently searched ordered data.

## 7. Exam Points

- Searching begins at the root.
- Smaller key → move left.
- Greater key → move right.
- Equal key → element found.
- NULL pointer → element not found.
- Search complexity depends on tree height.