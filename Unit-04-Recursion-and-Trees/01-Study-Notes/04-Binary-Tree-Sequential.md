# Binary Tree – Sequential (Array) Representation

## 1. Introduction

A **Binary Tree** is a non-linear data structure in which each node can have at most two children:
- Left child
- Right child

In **Sequential Representation**, a binary tree is stored in an array instead of using pointers.

Each node is stored at a particular array index. The index helps us identify the parent and children of a node.

## 2. Array Representation

For a binary tree stored using **0-based indexing**, if a node is at index `i`:

- Left child = `2 * i + 1`
- Right child = `2 * i + 2`
- Parent = `(i - 1) / 2` using integer division, for `i > 0`

### Example

Consider this binary tree:

```text
          A
        /   \
       B     C
      / \   /
     D   E F
```

Its array representation is:

| Index | 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|---|
| Value | A | B | C | D | E | F |

The relationships are:

- A is at index 0.
- B is the left child of A: `2(0) + 1 = 1`.
- C is the right child of A: `2(0) + 2 = 2`.
- D is the left child of B: `2(1) + 1 = 3`.
- E is the right child of B: `2(1) + 2 = 4`.
- F is the left child of C: `2(2) + 1 = 5`.

## 3. Important Formulae

For 0-based indexing:

| Relationship | Formula |
|---|---|
| Left child | `2*i + 1` |
| Right child | `2*i + 2` |
| Parent | `(i-1)/2` |

For 1-based indexing:

| Relationship | Formula |
|---|---|
| Left child | `2*i` |
| Right child | `2*i + 1` |
| Parent | `i/2` |

**Remember:** Do not mix 0-based and 1-based indexing formulas.

## 4. Advantages

1. Simple to implement.
2. No pointers are required.
3. Finding a parent or child is easy using formulas.
4. Efficient memory usage for complete or nearly complete binary trees.
5. Commonly used in heap implementation.

## 5. Disadvantages

1. Can waste memory for sparse binary trees.
2. Requires a fixed or sufficiently large array capacity.
3. Inserting nodes into arbitrary positions can be inconvenient.
4. Maintaining the structure of an irregular tree is difficult.

## 6. Applications

- Binary