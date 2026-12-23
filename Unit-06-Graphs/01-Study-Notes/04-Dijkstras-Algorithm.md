
# Dijkstra's Shortest Path Algorithm

## 1. Introduction

Dijkstra's Algorithm is a single-source shortest path algorithm used to find the shortest distance from one starting vertex to all other vertices in a weighted graph.

It follows a Greedy Approach, where the vertex with the smallest known distance is selected at each step.

**Important:** Dijkstra's Algorithm works only with non-negative edge weights.

## 2. Characteristics

- It is a shortest path algorithm.
- It works on weighted graphs.
- It finds shortest paths from one source vertex to all other vertices.
- It follows the Greedy Approach.
- It uses distance values to track the shortest known paths.
- It can work with directed and undirected graphs.
- It does not correctly handle negative edge weights.

## 3. Greedy Approach

A Greedy Algorithm makes the best available choice at each step.

In Dijkstra's Algorithm:

1. Select the unvisited vertex with the smallest known distance.
2. Finalise its shortest distance.
3. Update the distances of its adjacent vertices.
4. Repeat until all reachable vertices are processed.

## 4. Relaxation

Relaxation is the process of updating the shortest known distance to a vertex when a shorter path is discovered.

Formula:

```text
if (dist[u] + weight < dist[v])

    dist[v] = dist[u] + weight;
```

Where:

- dist[u] = Shortest known distance to vertex u.
- dist[v] = Shortest known distance to vertex v.
- weight = Edge weight between u and v.

Example:

Suppose:

- Distance from A to B = 4
- Distance from A to C = 10
- Distance from B to C = 3

Initially:

dist[C] = 10

But travelling through B gives:

4 + 3 = 7

Since 7 is smaller than 10:

dist[C] = 7

This process is called Relaxation.

## 5. Algorithm / Working Principle

1. Initialise the distance of the source vertex to 0.
2. Initialise all other vertex distances to infinity.
3. Select the unvisited vertex having the minimum distance.
4. Mark the selected vertex as processed.
5. Visit all its adjacent vertices.
6. Calculate the new distance through the selected vertex.
7. If the new distance is smaller, update the neighbour's distance.
8. Repeat until all reachable vertices are processed.

## 6. Pseudocode

```text
DIJKSTRA(Graph, source):

    Set distance of all vertices to INFINITY

    Set distance[source] = 0

    Create a min-priority queue
    Insert (0, source) into the queue

    WHILE priority queue is not empty:

        Extract vertex u with minimum distance

        IF extracted distance is outdated:
            CONTINUE

        FOR each neighbour v of u:

            newDistance = dist[u] + weight(u, v)

            IF newDistance < dist[v]:

                dist[v] = newDistance

                Insert (dist[v], v) into priority queue

    PRINT shortest distances
```

## 7. Example and Dry Run

Consider the following undirected weighted graph.

Vertices: A, B, C, D, E

Edges:

- A - B = 7
- A - C = 3
- C - B = 2
- B - D = 5
- C - D = 6
- C - E = 8
- D - E = 1

Source vertex = A

### Initial Distances

| Vertex | A | B | C | D | E |
|--------|---|---|---|---|---|
| Distance | 0 | INF | INF | INF | INF |

### Step-by-Step Execution

**Step 1: Select A**

- Distance to B = 0 + 7 = 7
- Distance to C = 0 + 3 = 3

Updated distances:

| Vertex | A | B | C | D | E |
|--------|---|---|---|---|---|
| Distance | 0 | 7 | 3 | INF | INF |

**Step 2: Select C**

C has the smallest unprocessed distance (3).

- Distance to B through C = 3 + 2 = 5
- Distance to D through C = 3 + 6 = 9
- Distance to E through C = 3 + 8 = 11

Updated distances:

| Vertex | A | B | C | D | E |
|--------|---|---|---|---|---|
| Distance | 0 | 5 | 3 | 9 | 11 |

**Step 3: Select B**

B has the next smallest distance (5).

- Distance to D through B = 5 + 5 = 10
- Existing distance to D = 9

No update is required because 10 is greater than 9.

**Step 4: Select D**

D has the next smallest distance (9).

- Distance to E through D = 9 + 1 = 10
- Existing distance to E = 11

Update:

dist[E] = 10

**Step 5: Select E**

E has distance 10. No further improvement is possible.

### Final Shortest Distances

| Vertex | Shortest Distance from A |
|--------|--------------------------|
| A | 0 |
| B | 5 |
| C | 3 |
| D | 9 |
| E | 10 |

## 8. Time and Space Complexity

### Using Adjacency Matrix

| Complexity | Value |
|------------|-------|
| Time | O(V²) |
| Space | O(V²) |

### Using Adjacency List and Min-Priority Queue

| Complexity | Value |
|------------|-------|
| Time | O((V + E) log V) |
| Space | O(V + E) |

Where:

- V = Number of vertices
- E = Number of edges

## 9. Advantages

1. Efficient for graphs with non-negative edge weights.
2. Finds shortest distances from a single source.
3. Useful in navigation and routing systems.
4. Can be efficiently implemented using a priority queue.

## 10. Disadvantages

1. Cannot correctly handle negative edge weights.
2. May require significant memory for large graphs.
3. Less suitable for graphs containing negative-weight edges.
4. Requires a different algorithm when negative weights must be supported.

## 11. Applications

1. GPS navigation systems.
2. Network routing.
3. Robot path planning.
4. Transportation systems.
5. Communication networks.
6. Shortest route calculation.

## 12. Important Exam Points

- Dijkstra's Algorithm is a single-source shortest path algorithm.
- It follows the Greedy Approach.
- It works with non-negative edge weights.
- It uses relaxation to update distances.
- A min-priority queue can efficiently select the next vertex.
- It does not correctly handle negative edge weights.
- Time complexity using an adjacency matrix: O(V²).
- Time complexity using an adjacency list and min-priority queue: O((V + E) log V).

## 13. Difference Between BFS and Dijkstra's Algorithm

| BFS | Dijkstra's Algorithm |
|-----|----------------------|
| Used for unweighted graphs | Used for weighted graphs with non-negative weights |
| Uses Queue | Commonly uses Min-Priority Queue |
| Explores level by level | Selects minimum-distance vertex |
| Finds shortest path by number of edges | Finds shortest path by total edge weight |
| Time: O(V + E) | Time: O((V + E) log V) with adjacency list and heap |

## 14. Difference Between Dijkstra and Bellman-Ford

| Dijkstra | Bellman-Ford |
|----------|--------------|
| Greedy approach | Repeated edge relaxation |
| Does not correctly handle negative edges | Handles negative edge weights |
| Generally faster | Generally slower |
| Does not detect negative-weight cycles | Detects reachable negative-weight cycles |
| O((V + E) log V) with min-priority queue | O(VE) |

