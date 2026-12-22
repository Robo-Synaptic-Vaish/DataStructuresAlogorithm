
# Floyd-Warshall Algorithm

## 1. Introduction

Floyd-Warshall is a shortest path algorithm used to find the shortest distances between every pair of vertices in a weighted graph.

In simple words, it calculates the shortest distance from every vertex to every other vertex.

It is also known as an All-Pairs Shortest Path Algorithm.

### Example

Suppose a graph contains four vertices: A, B, C and D.

Floyd-Warshall finds the shortest distances:

- From A to B
- From A to C
- From A to D
- From B to A
- From B to C
- And so on.

## 2. Important Characteristics

1. It finds shortest paths between all pairs of vertices.
2. It uses Dynamic Programming.
3. It works with positive and negative edge weights.
4. It cannot produce valid shortest paths if a negative-weight cycle exists.
5. It uses a distance matrix to store distances.

## 3. Working Principle

Floyd-Warshall checks whether travelling through an intermediate vertex gives a shorter path.

For every pair of vertices i and j, it checks whether travelling from i to j through vertex k is shorter than the existing distance.

If the new path is shorter, the distance is updated.

### Example

Suppose:

- Distance from A to B = 3
- Distance from B to C = 2
- Direct distance from A to C = 8

Travelling through B gives:

3 + 2 = 5

Since 5 is smaller than 8, the shortest distance from A to C is updated to 5.

## 4. Formula

The Floyd-Warshall algorithm uses the following formula:

D[i][j] = min(D[i][j], D[i][k] + D[k][j])

Where:

- D[i][j] = Current distance from vertex i to vertex j.
- D[i][k] = Distance from vertex i to vertex k.
- D[k][j] = Distance from vertex k to vertex j.
- min() = Selects the smaller of the two distances.

In simple words, compare the existing distance with the distance obtained by travelling through an intermediate vertex k. Keep the smaller value.

## 5. Distance Matrix

Consider a directed weighted graph with the following edges:

- A → B = 3
- A → D = 10
- B → C = 2
- B → D = 7
- C → D = 1

The initial distance matrix is:

| From / To | A | B | C | D |
|---|---:|---:|---:|---:|
| A | 0 | 3 | ∞ | 10 |
| B | ∞ | 0 | 2 | 7 |
| C | ∞ | ∞ | 0 | 1 |
| D | ∞ | ∞ | ∞ | 0 |

Here:
- 0 represents the distance from a vertex to itself.
- ∞ represents the absence of a direct edge.

### Example: Using B as an intermediate vertex

To calculate the shortest distance from A to C:

Existing distance A → C = ∞

Distance A → B = 3

Distance B → C = 2

New distance = 3 + 2 = 5

Therefore, D[A][C] is updated to 5.

After considering all intermediate vertices, the final distance matrix becomes:

| From / To | A | B | C | D |
|---|---:|---:|---:|---:|
| A | 0 | 3 | 5 | 6 |
| B | ∞ | 0 | 2 | 3 |
| C | ∞ | ∞ | 0 | 1 |
| D | ∞ | ∞ | ∞ | 0 |

## 6. Algorithm / Pseudocode

1. Start with the initial distance matrix.
2. Consider each vertex k as an intermediate vertex.
3. For every pair of vertices i and j:
   - Calculate D[i][k] + D[k][j].
   - Compare it with D[i][j].
   - If the new distance is smaller, update D[i][j].
4. Repeat until all vertices have been considered as intermediate vertices.
5. Display the final distance matrix.

### Pseudocode

FloydWarshall(D, V)

    for k = 0 to V-1
        for i = 0 to V-1
            for j = 0 to V-1

                if D[i][k] + D[k][j] < D[i][j]
                    D[i][j] = D[i][k] + D[k][j]

    Print the final distance matrix

## 7. Time and Space Complexity

### Time Complexity: O(V³)

The algorithm uses three nested loops, each running V times.

Therefore:

V × V × V = V³

### Space Complexity: O(V²)

The algorithm stores distances in a V × V matrix.

Therefore, the space complexity is O(V²).

Where V represents the number of vertices.

## 8. Advantages

1. Finds shortest paths between all pairs of vertices.
2. Can handle negative edge weights when there is no negative-weight cycle.
3. Uses a simple and systematic approach.
4. Useful for dense graphs and all-pairs shortest path problems.

## 9. Disadvantages

1. Time complexity is O(V³), which can be expensive for large graphs.
2. Requires O(V²) space for the distance matrix.
3. Cannot provide valid shortest paths when a negative-weight cycle exists.

## 10. Applications

1. Finding shortest distances between all cities in a transportation network.
2. Network routing.
3. Finding shortest paths in communication networks.
4. Analysing connections between different locations.

## 11. Important Exam Points

1. Floyd-Warshall is an All-Pairs Shortest Path Algorithm.
2. It uses Dynamic Programming.
3. It works with positive and negative edge weights.
4. It cannot handle negative-weight cycles.
5. It uses a distance matrix.
6. Time complexity is O(V³).
7. Space complexity is O(V²).
8. Its main operation is comparing the existing distance with a path through an intermediate vertex.
