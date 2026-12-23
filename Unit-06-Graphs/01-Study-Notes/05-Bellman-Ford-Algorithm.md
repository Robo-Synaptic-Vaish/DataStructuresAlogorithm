
# Bellman-Ford Algorithm

## 1. Introduction

Bellman-Ford is a single-source shortest path algorithm used to calculate the shortest distance from one source vertex to all other vertices in a weighted graph.

It supports:
- Positive edge weights.
- Negative edge weights.
- Detection of reachable negative-weight cycles.

Unlike Dijkstra's algorithm, Bellman-Ford can handle negative edge weights.

## 2. Working Principle

Bellman-Ford works by repeatedly relaxing all the edges in a graph.

It follows three main steps:

1. Initialize all distances to infinity.
2. Set the source vertex distance to zero.
3. Relax every edge V-1 times.

After these iterations, perform one additional pass to detect a negative-weight cycle.

## 3. What is Edge Relaxation?

Relaxation means updating the shortest known distance if a shorter path is discovered.

Formula:

`dist[v] = min(dist[v], dist[u] + wt)`

If the distance to vertex `v` through vertex `u` is smaller, update `dist[v]`.

## 4. Why V-1 Iterations?

A graph containing V vertices can have at most V-1 edges in a simple shortest path.

Therefore, V-1 iterations are sufficient to find shortest paths when no reachable negative-weight cycle exists.

## 5. Algorithm

1. Initialize `dist[]` with infinity.
2. Set `dist[source] = 0`.
3. Repeat V-1 times:
   - Visit every edge `(u, v, wt)`.
   - If `dist[u] + wt < dist[v]`, update `dist[v]`.
4. Perform one additional pass.
5. If any distance can still be reduced, a reachable negative-weight cycle exists.
6. Otherwise, print the shortest distances.

## 6. Negative-Weight Cycle

A negative-weight cycle is a cycle whose total edge weight is negative.

Example:

A → B = 2  
B → C = -5  
C → A = 1

Total weight = 2 - 5 + 1 = -2.

Such a cycle allows the path cost to keep decreasing indefinitely.

Bellman-Ford detects this by checking whether any edge can still be relaxed after V-1 iterations.

## 7. Time and Space Complexity

- Time Complexity: O(V × E)
- Space Complexity: O(V) for the distance array.
- Relaxation iterations: V-1.
- Negative cycle detection: One additional pass.

## 8. Advantages

- Handles negative edge weights.
- Detects reachable negative-weight cycles.
- Works with directed and undirected graphs.
- Simple edge-relaxation approach.

## 9. Disadvantages

- Slower than Dijkstra for many non-negative weighted graphs.
- Repeatedly checks all edges.

## 10. Dijkstra vs Bellman-Ford

| Feature | Dijkstra | Bellman-Ford |
|---|---|---|
| Negative weights | No guarantee | Supported |
| Negative cycle detection | No | Yes |
| Approach | Greedy | Repeated relaxation |
| Time complexity | O((V+E) log V) with heap | O(VE) |

## 11. Important Exam Points

1. Bellman-Ford is a single-source shortest path algorithm.
2. It supports negative edge weights.
3. It relaxes all edges V-1 times.
4. An additional iteration detects reachable negative-weight cycles.
5. Its time complexity is O(VE).
6. It can work with directed and undirected graphs.
