# Postorder Traversal of a Binary Tree

## 1. Introduction

Postorder Traversal is a depth-first traversal technique in which the left and right subtrees are visited before the root node.

The order is:

**Left → Right → Root (LRN)**

## 2. Algorithm

1. Start from the root node.
2. Traverse the left subtree.
3. Traverse the right subtree.
4. Visit the root node.

The same process is recursively applied to each subtree.

## 3. Example

Consider this binary tree:

```text id="x8p5w3"
          10
         /  \
        20   30
       / \
      40  50
```

Postorder traversal:

1. Visit 40.
2. Visit 50.
3. Visit 20.
4. Visit 30.
5. Visit 10.

**Final output:**

```text id="z8w3q2"
40 50 20 30 10
```

## 4. Pseudocode

```text id="q9f4j2"
POSTORDER(root)

1. If root is NULL:
       Return

2. POSTORDER(root.left)

3. POSTORDER(root.right)

4. Visit root
```

## 5. Applications

- Deleting or freeing all nodes of a tree.
- Evaluating expression trees.
- Postfix expression generation.
- Processing child nodes before their parent.
- Calculating directory sizes in hierarchical structures.

## 6. Complexity Analysis

Let n be the number of nodes and h be the height of the tree.

| Complexity | Value |
|---|---|
| Time | O(n) |
| Auxiliary space (recursive) | O(h) |
| Balanced tree stack space | O(log n) |
| Skewed tree stack space | O(n) |

Every node is visited exactly once.

## 7. Comparison of Tree Traversals

| Traversal | Order | Short form |
|---|---|---|
| Inorder | Left → Root → Right | LNR |
| Preorder | Root → Left → Right | NLR |
| Postorder | Left → Right → Root | LRN |

## 8. Exam Points

- Postorder means Left → Right → Root.
- It is also called LRN traversal.
- The root is visited after both subtrees.
- It is useful for deleting a tree.
- Time complexity is O(n).
- Recursive auxiliary space is O(h).