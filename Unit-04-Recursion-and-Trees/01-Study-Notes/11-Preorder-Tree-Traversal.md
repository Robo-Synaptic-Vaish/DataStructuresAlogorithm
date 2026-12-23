# Preorder Traversal of a Binary Tree

## 1. Introduction

Preorder Traversal is a depth-first traversal technique in which the root node is visited before its left and right subtrees.

The order is:

**Root → Left → Right (NLR)**

## 2. Algorithm

1. Start from the root node.
2. Visit the root node.
3. Traverse the left subtree.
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

Preorder traversal:

1. Visit 10 (root).
2. Visit 20 (left subtree).
3. Visit 40 (left child of 20).
4. Visit 50 (right child of 20).
5. Visit 30 (right subtree).

**Final output:**

```text
10 20 40 50 30
```

## 4. Pseudocode

```text
PREORDER(root)

1. If root is NULL:
       Return

2. Visit root

3. PREORDER(root.left)

4. PREORDER(root.right)
```

## 5. Applications

- Creating a copy of a binary tree.
- Serializing a tree structure.
- Prefix expression generation from expression trees.
- Displaying hierarchical data starting from the parent.

## 6. Complexity Analysis

Let n be the number of nodes and h be the height of the tree.

| Complexity | Value |
|---|---|
| Time | O(n) |
| Auxiliary space (recursive) | O(h) |
| Balanced tree stack space | O(log n) |
| Skewed tree stack space | O(n) |

Every node is visited exactly once.

## 7. Difference Between Inorder and Preorder

| Inorder | Preorder |
|---|---|
| Left → Root → Right | Root → Left → Right |
| Root is visited second | Root is visited first |
| Produces sorted output for a BST | Does not generally produce sorted output |

## 8. Exam Points

- Preorder means Root → Left → Right.
- It is also called NLR traversal.
- The root is visited before its children.
- It is a depth-first traversal.
- Time complexity is O(n).
- Recursive auxiliary space is O(h).# Preorder Traversal of a Binary Tree

## 1. Introduction

Preorder Traversal is a depth-first traversal technique in which the root node is visited before its left and right subtrees.

The order is:

**Root → Left → Right (NLR)**

## 2. Algorithm

1. Start from the root node.
2. Visit the root node.
3. Traverse the left subtree.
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

Preorder traversal:

1. Visit 10 (root).
2. Visit 20 (left subtree).
3. Visit 40 (left child of 20).
4. Visit 50 (right child of 20).
5. Visit 30 (right subtree).

**Final output:**

```text
10 20 40 50 30
```

## 4. Pseudocode

```text
PREORDER(root)

1. If root is NULL:
       Return

2. Visit root

3. PREORDER(root.left)

4. PREORDER(root.right)
```

## 5. Applications

- Creating a copy of a binary tree.
- Serializing a tree structure.
- Prefix expression generation from expression trees.
- Displaying hierarchical data starting from the parent.

## 6. Complexity Analysis

Let n be the number of nodes and h be the height of the tree.

| Complexity | Value |
|---|---|
| Time | O(n) |
| Auxiliary space (recursive) | O(h) |
| Balanced tree stack space | O(log n) |
| Skewed tree stack space | O(n) |

Every node is visited exactly once.

## 7. Difference Between Inorder and Preorder

| Inorder | Preorder |
|---|---|
| Left → Root → Right | Root → Left → Right |
| Root is visited second | Root is visited first |
| Produces sorted output for a BST | Does not generally produce sorted output |

## 8. Exam Points

- Preorder means Root → Left → Right.
- It is also called NLR traversal.
- The root is visited before its children.
- It is a depth-first traversal.
- Time complexity is O(n).
- Recursive auxiliary space is O(h).