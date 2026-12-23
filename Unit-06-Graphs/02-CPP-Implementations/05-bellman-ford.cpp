#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Edge {
public:
    int u;
    int v;
    int wt;

    Edge(int u, int v, int wt) {
        this->u = u;
        this->v = v;
        this->wt = wt;
    }
};

void bellmanFord(int src, vector<Edge>& edges, int V) {

    vector<int> dist(V, INT_MAX);

    // Distance of source from itself
    dist[src] = 0;

    // Relax all edges V-1 times
    for (int i = 0; i < V - 1; i++) {

        bool updated = false;

        for (Edge e : edges) {

            int u = e.u;
            int v = e.v;
            int wt = e.wt;

            if (dist[u] != INT_MAX &&
                dist[u] + wt < dist[v]) {

                dist[v] = dist[u] + wt;
                updated = true;
            }
        }

        // Early stopping if no distance changes
        if (!updated) {
            break;
        }
    }

    // Check for negative-weight cycle
    for (Edge e : edges) {

        int u = e.u;
        int v = e.v;
        int wt = e.wt;

        if (dist[u] != INT_MAX &&
            dist[u] + wt < dist[v]) {

            cout << "Negative weight cycle exists\n";
            return;
        }
    }

    // Print shortest distances
    cout << "Shortest distances from source "
         << src << ":\n";

    for (int i = 0; i < V; i++) {

        cout << src << " -> " << i << " = ";

        if (dist[i] == INT_MAX) {
            cout << "INF";
        } else {
            cout << dist[i];
        }

        cout << endl;
    }
}

int main() {

    int V = 5;

    vector<Edge> edges;

    // Directed weighted graph
    edges.push_back(Edge(0, 1, 4));
    edges.push_back(Edge(0, 2, 5));
    edges.push_back(Edge(1, 2, -2));
    edges.push_back(Edge(1, 3, 6));
    edges.push_back(Edge(2, 3, 3));
    edges.push_back(Edge(2, 4, 4));
    edges.push_back(Edge(3, 4, 2));

    bellmanFord(0, edges, V);

    return 0;
}
