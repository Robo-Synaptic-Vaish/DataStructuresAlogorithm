GRAPH FUNDAMENTALS

1. Introduction to Graphs
A Graph is a non-linear data structure consisting of a collection of vertices(nodes) and edges(connections between nodes).

Graphs are used to represent relationships between different objects.

Real-world expamples:
1. Social networks: People are vertices and friendships are edges.
2. Google Maps: Locations are vertices and roads are edges.
3. Computer networks: Computers are vertices and network connections are edges.

Mathematical Representation
A Graph is represented as:
G = (V, E)
where,
G = Graph
V = Vertices
E = Set of edges

Example:
V = {A, B, C, D}
E = {(A, B), (A, C), (B, D), (C, D)}
Here, A, B, C and D are vertices, and the pairs represent connections between them.

2. Types of Graphs
2.1 Undirected Graph
An undirected graph is a graph in which edges do not have any direction. If vertex A is connected to vertex B, movement is possible in both directions. Example: A--B

2.2 Directed Graph (Digraph)
A directed graph is a graph in which every edge has a specific direction. Example: A --> B
This means we can move from A to B, but not necessarily from B to A.

2.3 Weighted Graph
A weighted graph is a graph in which each edge has a numerical value called weight.
The weight may represent:
-- Distance
-- Cost
-- Time
-- Network delay
Example: A -- (5) -- B
The weight of the edge connecting A and B is 5.

2.4 Unweighted Graph
An unweighted graph is a graph in which edges do not have any numberical weights.
All edges are treated equally.

3. Important Graph Terminology
Term          Definition
Vertex      A node in a graph 
Edges       A connection between two vertices
Adjacent    Two vertices directly connected by an edge
vertices
Degree      Number of edges connected to a vertex in an undirected graph
In-degree   Number of incoming edges in a directed graph
Out-degree  Number of outgoing edges in a directed graph
Path        A sequence of vertices connected through edges
Cycle       A path that starts and ends at the same vertex
Connected   An undirected graph in which every vertex is reachable from every other vertex
Graph       
Weight      Numerical value is assigned to an edge

Important Degree Property
For an undirected graph:
Sum of degrees of all vertices = 2 x Number of edges
Mathematically:
Σ degree(v) = 2|E|
This is called the Handshaking Lemma.

4. Graph Representation
Graphs can be represented in programming using two common methods:
1.Adjacency Matrix
2.Adjacency List

4.1 Adjacency Matrix
An adjacency matrix is a 2D array used to represent connections between vertices.
Consider an undirected graph:
A is connected to B.
A is connected to C.
B is connected to C.

Its adjacency matrix is:
Vertex   A  B  C
   A     0  1  1
   B     1  0  1
   C     1  1  0
Here:
--1 represents an existing edge
--0 represents the absence of an edge

Advantages:
--Easy to implement.
--Checking whether an edge exists takes O(1) time.

Disadvantages:
--Requires O(V²) memory.
--Can waste memory when the graph has very few edges.

Space Complexity: O(V²)

4.2 Adjacency List
An adjacency list stores a list of neighbouring vertices for each vertex.
For the same graph:
A --> B, C
b --> A, C
C --> A, B

Advantages:
--Uses less memory for sparse graphs.
--Efficient for traversing neighouring vertices.

Disadvantages:
--Checking whether a particular edge exists can take O(degree of vertex) time in a simple list.
Space Complexity: O(V+E)

5. Difference Between Adjacency Matrix and Adjacency List
Basis                Adjacency Matrix      Adjacency List
Representation            2D array       List of neighbours
Space Complexity            O(V²)            O(V + E)
Edge Checking               O(1)         O(degree of vertex)
Best suited           dense graphs         sparse graphs
Implementation          Simple           Relatively flexible

6. Graph Traversal
Graph traversal means visiting the vertices of a grpah in a systematic manner.
Two important graph traversal algorithms are:

Breadth First Search(BFS)
--Visits vertices level by level.
--Uses a Queue.
--Follows FIFO (First In, First Out).

Depth First Search(DFS)
--Explores one path as deeply as possible before backtracking
--Uses a Stack or Recursion.
--Follows LIFO (Last In, First Out).
Detailed implementations are covered in separate notes.

7. Applications of Graphs
1.Social networking platforms.
2.Naviagtion and shortest-route finding.
3.Computer and communication networks.
4.Web page linking and search engines.
5.Transportation and railway networks.
6.Dependency management in software systems.

8. Important Points for Examination
1.A graph consists of vertices and edges.
2.Graphs can be directed or undirected.
3.Weighted graphs contain numerical edge values.
4.An adjacency matrix requires O(V²) space.
5.An adjacency list requires O(V+E) space.
6.The sum of degrees in an undirected graph equals twice the number of edges.
7.BFS uses a queue.
8.DFS uses a stack or recursion.

9. Quick Revision
Concept               Remember
Graph                 G = (V, E)
Vertex                 Node
Edge                  Connection
BFS                    Queue
DFS                   Stack/ Recusion
Adjacency Matrix          O(V²)
Adjacency List           O(V+E)
Degree Sum            2 x Number of Edges

End of Graph Fundamentals