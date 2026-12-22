#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    int V;
    vector<vector<int>> adj;

public:
    // Constructor
    Graph(int vertices) {
        V = vertices;
        adj.resize(V);
    }

    // Add an undirected edge
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Recursive DFS
    void DFS(int vertex, vector<bool>& visited) {

        // Mark current vertex as visited
        visited[vertex] = true;

        // Print current vertex
        cout << vertex << " ";

        // Explore all adjacent vertices
        for (int neighbour : adj[vertex]) {

            if (!visited[neighbour]) {
                DFS(neighbour, visited);
            }
        }
    }

    // Start DFS traversal
    void startDFS(int start) {

        vector<bool> visited(V, false);

        cout << "DFS Traversal: ";

        DFS(start, visited);

        cout << endl;
    }
};

int main() {

    Graph graph(6);

    graph.addEdge(0, 1);
    graph.addEdge(0, 2);
    graph.addEdge(1, 3);
    graph.addEdge(1, 4);
    graph.addEdge(2, 5);

    graph.startDFS(0);

    return 0;
}
