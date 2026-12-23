# Inorder Traversal of a Binary Tree

## 1. Introduction

Tree traversal is the process of visiting every node of a tree exactly once in a specific order.

**Inorder Traversal** is a depth-first traversal technique in which nodes are visited in this order:

**Left → Root → Right (LNR)**

## 2. Algorithm

1. Start from the root node.
2. Traverse the left subtree.
3. Visit the root node.
4. Traverse the right subtree.

The same process is recursively applied to each subtree.

## 3. Example

Consider this binary tree:

```text
          10
         /  \
        20   30
       / \
      40  50
```

Inorder traversal:

1. Visit the left subtree of 10.
2. Visit 40.
3. Visit 20.
4. Visit 50.
5. Visit 10.
6. Visit 30.

**Final output:**

```text
40 20 50 10 30
```

## 4. Pseudocode

```text
INORDER(root)

1. If root is NULL:
       Return

2. INORDER(root.left)

3. Visit root

4. INORDER(root.right)
```

## 5. Important Property of BST

Inorder traversal of a Binary Search Tree produces values in ascending sorted order, provided the BST follows the usual ordering rules.

Example:

```text
          50
         /  \
        30   70
       / \   / \
      20 40 60 80
```

Inorder output:

```text
20 30 40 50 60 70 80
```

## 6. Complexity Analysis

Let n be the number of nodes and h be the height of the tree.

| Complexity | Value |
|---|---|
| Time | O(n) |
| Auxiliary space (recursive) | O(h) |
| Balanced tree stack space | O(log n) |
| Skewed tree stack space | O(n) |

Every node is visited exactly once.

## 7. Applications

- Displaying BST elements in sorted order.
- Checking whether a binary tree satisfies BST ordering.
- Processing expression trees in a specific context.
- Retrieving ordered data.

## 8. Exam Points

- Inorder means Left → Root → Right.
- It is a depth-first traversal.
- Every node is visited exactly once.
- Inorder traversal of a BST gives ascending order.
- Time complexity is O(n).
- Recursive auxiliary space is O(h).