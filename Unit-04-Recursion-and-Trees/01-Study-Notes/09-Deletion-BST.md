# Deletion in a Binary Search Tree (BST)

## 1. Introduction

Deletion in a Binary Search Tree means removing a node while maintaining the BST property.

After deleting a node:
- All remaining values in the left subtree must be smaller.
- All remaining values in the right subtree must be greater.

There are three main cases of deletion.

## 2. Case 1: Deleting a Leaf Node

A leaf node is a node that has no children.

Example: Delete 20.

Before:

```text
       50
      /  \
     30   70
    /
   20
```

After:

```text
       50
      /  \
     30   70
```

Explanation:
- Find the node.
- Since it has no children, simply delete it.
- Return NULL to its parent.

## 3. Case 2: Deleting a Node with One Child

Example: Delete 30.

Before:

```text
       50
      /  \
     30   70
       \
        40
```

After:

```text
       50
      /  \
     40   70
```

Explanation:
- Find the node to delete.
- Connect its parent directly to its only child.
- Delete the original node.

## 4. Case 3: Deleting a Node with Two Children

Example: Delete 50.

Before:

```text
          50
         /  \
        30   70
       / \   / \
      20 40 60 80
```

After:

```text
          60
         /  \
        30   70
       / \     \
      20 40     80
```

Explanation:

1. Find the inorder successor of the node.
2. The inorder successor is the smallest value in the right subtree.
3. Copy that value into the node being deleted.
4. Delete the original inorder successor from the right subtree.

In this example, the inorder successor of 50 is 60.

**Alternative:** An inorder predecessor (largest value in the left subtree) can also be used.

## 5. Inorder Successor

The inorder successor is the next larger value of a node in inorder traversal.

To find it:
- Move to the right subtree.
- Keep moving left until the leftmost node is reached.

## 6. Deletion Algorithm

```text
DELETE(root, key)

1. If root is NULL:
       Return NULL

2. If key < root.data:
       root.left = DELETE(root.left, key)

3. Else if key > root.data:
       root.right = DELETE(root.right, key)

4. Else:
       Node is found.

       Case 1: No child
           Delete node
           Return NULL

       Case 2: One child
           Store its child
           Delete node
           Return child

       Case 3: Two children
           Find inorder successor
           Copy successor value
           Delete successor from right subtree

5. Return root
```

## 7. Complexity Analysis

Let n be the number of nodes and h be the tree height.

| Operation | Average (balanced) | Worst case |
|---|---:|---:|
| Search for node | O(log n) | O(n) |
| Find inorder successor | O(log n) | O(n) |
| Delete node | O(log n) | O(n) |

Auxiliary recursion space: O(h).

## 8. Exam Points

- BST deletion has three cases.
- Leaf node: delete directly.
- One child: replace the node with its child.
- Two children: replace the node's value with its inorder successor or predecessor, then delete that replacement node.
- Inorder successor is the smallest node in the right subtree.
- The root pointer may change after deletion.
- Always preserve the BST property.