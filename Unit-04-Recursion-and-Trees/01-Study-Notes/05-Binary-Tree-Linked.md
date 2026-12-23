# Binary Tree – Linked Representation

## 1. Introduction

In Linked Representation, a binary tree is created using dynamically allocated nodes connected through pointers.

Each node contains three parts:

1. Data – stores the value.
2. Left pointer – points to the left child.
3. Right pointer – points to the right child.

## 2. Structure of a Node

```cpp
struct Node {
    int data;
    Node* left;
    Node* right;
};
```

- `data` stores the node's value.
- `left` stores the address of the left child.
- `right` stores the address of the right child.
- `NULL` or `nullptr` means that the child does not exist.

## 3. Example

Consider this binary tree:

```text
          10
         /  \
        20   30
       / \
      40  50
```

Each node is connected through pointers:

- 10 points to 20 and 30.
- 20 points to 40 and 50.
- 30 has no children.
- 40 and 50 are leaf nodes.

The first node, 10, is called the **root node**.

## 4. Creating a Node

A node can be dynamically created using `new`.

```cpp
Node* newNode(int value) {
    Node* temp = new Node;

    temp->data = value;
    temp->left = nullptr;
    temp->right = nullptr;

    return temp;
}
```

The `new` operator allocates memory dynamically.

## 5. Advantages

1. Dynamic memory allocation.
2. No need to declare a fixed array size.
3. Memory is allocated only when nodes are created.
4. Suitable for sparse and irregular binary trees.
5. Insertion and deletion can be performed by changing pointers.

## 6. Disadvantages

1. Extra memory is required for pointers.
2. Pointer handling makes implementation more complex.
3. Accessing a node by position is not as direct as array indexing.
4. Incorrect pointer handling can cause memory errors.

## 7. Array vs Linked Representation

| Array Representation | Linked Representation |
|---|---|
| Uses arrays | Uses pointers |
| Usually uses fixed capacity | Dynamic memory allocation |
| Can waste space for sparse trees | Allocates memory for existing nodes |
| Direct index-based access | Traversal is needed to locate nodes |
| Commonly used for heaps | Suitable for general binary trees |

## 8. Complexity

For a binary tree containing `n` nodes:

| Operation | Complexity |
|---|---|
| Create one node | O(1) |
| Access root | O(1) |
| Search for a value | O(n) |
| Traverse the tree | O(n) |
| Space | O(n) |

## 9. Applications

- Binary Search Trees.
- Expression trees.
- Decision trees.
- File-system structures.
- Hierarchical data representation.

## 10. Exam Points

- Linked representation uses dynamically allocated nodes.
- Each node contains data, a left pointer and a right pointer.
- The root pointer stores the address of the first node.
- `nullptr` indicates the absence of a child.
- The `new` operator dynamically allocates memory.