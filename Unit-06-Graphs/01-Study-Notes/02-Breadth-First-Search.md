
# Breadth-First Search (BFS)

## 1. Introduction

Breadth-First Search (BFS) is a graph traversal algorithm used to visit all the vertices of a graph.

It explores the graph level by level, starting from a selected source vertex.

BFS visits all the neighbouring vertices first before moving to the next level.

**BFS uses a Queue data structure (FIFO - First In, First Out).**

## 2. Working Principle of BFS

BFS works using the following steps:

1. Select a starting vertex.
2. Create a visited array and an empty queue.
3. Mark the starting vertex as visited.
4. Insert the starting vertex into the queue.
5. Remove the front vertex from the queue.
6. Visit all its unvisited adjacent vertices.
7. Mark each newly discovered vertex as visited and insert it into the queue.
8. Repeat until the queue becomes empty.

## 3. Data Structures Used

### Queue

- BFS uses a Queue.
- It follows FIFO (First In, First Out).
- The vertex inserted first is processed first.

### Visited Array

- Keeps track of visited vertices.
- Prevents repeated visits.
- Avoids infinite traversal in graphs containing cycles.

## 4. Algorithm / Pseudocode

```text
BFS(Graph, start):

    Create an empty queue
    Create a visited array

    Mark start as visited
    Insert start into queue

    WHILE queue is not empty:

        vertex = remove front element

        PRINT vertex

        FOR each neighbour of vertex:

            IF neighbour is not visited:

                Mark neighbour as visited
                Insert neighbour into queue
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

### BFS Traversal

0 -> 1 -> 2 -> 3 -> 4 -> 5

### Dry Run

| Step | Removed vertex | Newly visited neighbours | Queue |
|------|----------------|--------------------------|-------|
| 1 | 0 | 1, 2 | 1, 2 |
| 2 | 1 | 3, 4 | 2, 3, 4 |
| 3 | 2 | 5 | 3, 4, 5 |
| 4 | 3 | None | 4, 5 |
| 5 | 4 | None | 5 |
| 6 | 5 | None | Empty |

The traversal finishes when the queue becomes empty.

**Note:** BFS traversal order can differ depending on the order in which neighbours are stored.

## 6. Time and Space Complexity

Assuming an adjacency list representation:

| Complexity | Value | Explanation |
|------------|-------|-------------|
| Time Complexity | O(V + E) | Visits vertices and examines edges |
| Space Complexity | O(V) | Queue and visited array |

Where:

- V = Number of vertices
- E = Number of edges

For an adjacency matrix, BFS takes O(V²) time because every vertex requires scanning a complete row.

## 7. Applications of BFS

1. Finding shortest paths in unweighted graphs.
2. Finding connected components.
3. Social network connection analysis.
4. Web crawling.
5. Level-order traversal of trees.
6. Finding minimum steps in a maze.
7. Network broadcasting.

## 8. Advantages

- Simple and easy to implement.
- Finds the shortest path in an unweighted graph.
- Visits vertices systematically, level by level.
- Useful for connectivity and reachability problems.

## 9. Disadvantages

- May require significant memory for the queue.
- Can be inefficient for very wide graphs.
- Does not guarantee shortest paths in weighted graphs with varying edge weights.

## 10. Important Exam Points

- BFS stands for Breadth-First Search.
- It is a graph traversal algorithm.
- It uses a Queue (FIFO).
- It explores vertices level by level.
- It uses a visited array to prevent repeated visits.
- It finds shortest paths in unweighted graphs.
- Time complexity with adjacency list: O(V + E).
- Space complexity: O(V).

## 11. Difference Between BFS and DFS

| BFS | DFS |
|-----|-----|
| Uses Queue | Uses Stack or Recursion |
| Explores level by level | Explores depth-wise |
| Finds shortest paths in unweighted graphs | Does not generally guarantee shortest paths |
| May require more memory for wide graphs | May require less memory in some graphs |

