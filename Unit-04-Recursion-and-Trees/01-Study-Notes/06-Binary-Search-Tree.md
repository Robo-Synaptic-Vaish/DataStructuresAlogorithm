# Binary Search Tree (BST) – Introduction and Properties

## 1. Introduction

A **Binary Search Tree (BST)** is a special type of binary tree in which nodes are arranged according to a specific ordering rule.

For every node:

- Values in its left subtree are smaller than the node's value.
- Values in its right subtree are greater than the node's value.
- Both left and right subtrees must also follow the BST property.

In this implementation, duplicate values are not allowed.

## 2. Example of a BST

Consider the following BST:

```text
          50
         /  \
        30   70
       / \   / \
      20 40 60 80
```

Explanation:

- 30 and all values in its left subtree are smaller than 50.
- 70 and all values in its right subtree are greater than 50.
- The same rule applies to every other node.

## 3. Properties of a BST

1. Every node has at most two children.
2. The left subtree contains values smaller than the node.
3. The right subtree contains values greater than the node.
4. Both subtrees must independently satisfy the BST property.
5. Inorder traversal of a BST produces values in ascending order when keys are distinct.

## 4. Searching in a BST

To search for a value:

1. Start from the root.
2. If the target equals the current node, the value is found.
3. If the target is smaller, move to the left child.
4. If the target is greater, move to the right child.
5. If you reach `nullptr`, the value does not exist.

### Example

Search for 60:

- Compare 60 with 50: 60 is greater, move right.
- Compare 60 with 70: 60 is smaller, move left.
- Compare 60 with 60: found!

## 5. Advantages

- Searching can be efficient when the tree is balanced.
- Insertion and deletion maintain ordered data.
- Inorder traversal gives sorted output.
- Useful for maintaining dynamically changing data.

## 6. Disadvantages

- An unbalanced BST can become similar to a linked list.
- In the worst case, searching, insertion and deletion take O(n).
- Maintaining a balanced tree requires additional techniques.

## 7. Time Complexity

Let `n` be the number of nodes and `h` be the height of the BST.

| Operation | Average (balanced shape) | Worst case |
|---|---:|---:|
| Search | O(log n) | O(n) |
| Insertion | O(log n) | O(n) |
| Deletion | O(log n) | O(n) |

A normal BST does not automatically remain balanced.

## 8. Applications

- Searching and maintaining sorted data.
- Implementing dictionaries and sets.
- Maintaining ordered records.
- Range-based searching.

## 9. Exam Points

- BST stands for Binary Search Tree.
- Left subtree values are smaller than the node.
- Right subtree values are greater than the node.
- Inorder traversal produces sorted values.
- A balanced BST can provide O(log n) search.
- A skewed BST can have O(n) search complexity.