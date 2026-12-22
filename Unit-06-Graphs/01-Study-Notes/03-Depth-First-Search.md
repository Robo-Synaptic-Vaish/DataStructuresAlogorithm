
# Depth-First Search (DFS)

## 1. Introduction

Depth-First Search (DFS) is a graph traversal algorithm used to visit all the vertices of a graph.

It explores one path as deeply as possible before backtracking to explore other paths.

DFS can be implemented using:
- Stack data structure (LIFO - Last In, First Out).
- Recursion (which internally uses the call stack).

## 2. Working Principle of DFS

DFS follows these steps:

1. Select a starting vertex.
2. Mark the starting vertex as visited.
3. Visit an unvisited adjacent vertex.
4. Continue moving deeper through unvisited vertices.
5. If no unvisited adjacent vertex exists, backtrack.
6. Continue exploring other unvisited paths.
7. Stop when all reachable vertices have been visited.

## 3. Data Structures Used

### Stack

- DFS can use a Stack.
- It follows LIFO (Last In, First Out).
- The last inserted vertex is processed first.

### Recursion

- DFS can also be implemented using recursive function calls.
- Each recursive call explores another unvisited neighbour.
- The function call stack automatically handles backtracking.

### Visited Array

- Stores whether a vertex has already been visited.
- Prevents repeated visits.
- Helps avoid infinite traversal in cyclic graphs.

## 4. Algorithm / Pseudocode

```text
DFS(Graph, vertex):

    Mark vertex as visited
    PRINT vertex

    FOR each neighbour of vertex:

        IF neighbour is not visited:

            DFS(Graph, neighbour)
```

## 5. Example

Consider an undirected graph with vertices:

0, 1, 2, 3, 4, 5

Edges:

- 0 - 1
- 0 - 2
- 1 - 3
- 1 - 4
- 2 - 5

Starting vertex = 0

Assuming neighbours are explored in the order in which they were inserted:

### DFS Traversal

0 -> 1 -> 3 -> 4 -> 2 -> 5

### Dry Run

| Step | Current Vertex | Action |
|------|----------------|--------|
| 1 | 0 | Visit 0, move to 1 |
| 2 | 1 | Visit 1, move to 3 |
| 3 | 3 | Visit 3, no unvisited neighbour; backtrack |
| 4 | 1 | Move to 4 |
| 5 | 4 | Visit 4, backtrack |
| 6 | 0 | Move to 2 |
| 7 | 2 | Visit 2, move to 5 |
| 8 | 5 | Visit 5, backtrack and finish |

The traversal finishes after all reachable vertices have been visited.

**Note:** DFS traversal order depends on the order in which neighbours are stored.

## 6. Time and Space Complexity

Assuming an adjacency list representation:

| Complexity | Value | Explanation |
|------------|-------|-------------|
| Time Complexity | O(V + E) | Visits vertices and examines edges |
| Space Complexity | O(V) | Visited array and recursion/stack |

Where:

- V = Number of vertices
- E = Number of edges

For an adjacency matrix, DFS takes O(V²) time because every vertex requires scanning a complete row.

## 7. Applications of DFS

1. Detecting cycles in graphs.
2. Finding connected components.
3. Topological sorting of directed acyclic graphs (DAGs).
4. Solving mazes and puzzles.
5. Finding paths between vertices.
6. Detecting connectivity.
7. Finding strongly connected components.

## 8. Advantages

- Simple to implement using recursion.
- Useful for exploring all possible paths.
- Requires less memory than BFS in some graph structures.
- Useful in cycle detection and topological sorting.

## 9. Disadvantages

- Does not guarantee the shortest path.
- Recursive implementation may cause stack overflow for very deep graphs.
- May explore a long path before reaching the desired vertex.

## 10. Important Exam Points

- DFS stands for Depth-First Search.
- It is a graph traversal algorithm.
- It explores one path deeply before backtracking.
- It uses Stack or Recursion.
- It uses a visited array to prevent repeated visits.
- It is useful for cycle detection and topological sorting.
- Time complexity with adjacency list: O(V + E).
- Space complexity: O(V).

## 11. Difference Between BFS and DFS

| BFS | DFS |
|-----|-----|
| Uses Queue | Uses Stack or Recursion |
| Explores level by level | Explores depth-wise |
| Finds shortest paths in unweighted graphs | Does not generally guarantee shortest paths |
| Processes vertices in FIFO order | Processes vertices in LIFO order |
| Useful for level-wise exploration | Useful for backtracking and cycle detection |

