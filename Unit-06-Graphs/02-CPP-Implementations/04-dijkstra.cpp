
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

class Edge {
public:
    int v;
    int wt;

    Edge(int v, int wt) {
        this->v = v;
        this->wt = wt;
    }
};

void dijkstra(int src, vector<vector<Edge>>& g, int V) {

    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    // Min-heap: {distance, vertex}
    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    pq.push({0, src});

    while (!pq.empty()) {

        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        // Skip outdated entries
        if (d > dist[u]) {
            continue;
        }

        for (Edge e : g[u]) {

            int v = e.v;

            // Edge relaxation
            if (dist[u] != INT_MAX &&
                dist[v] > dist[u] + e.wt) {

                dist[v] = dist[u] + e.wt;

                pq.push({dist[v], v});
            }
        }
    }

    // Print shortest distances
    cout << "Shortest distances from source " << src << ":\n";

    for (int i = 0; i < V; i++) {
        cout << src << " -> " << i << " = ";

        if (dist[i] == INT_MAX)
            cout << "INF";
        else
            cout << dist[i];

        cout << endl;
    }
}

int main() {

    int V = 6;
    vector<vector<Edge>> g(V);

    g[0].push_back(Edge(1, 2));
    g[0].push_back(Edge(2, 4));

    g[1].push_back(Edge(2, 1));
    g[1].push_back(Edge(3, 7));

    g[2].push_back(Edge(4, 3));

    g[3].push_back(Edge(5, 1));

    g[4].push_back(Edge(3, 2));
    g[4].push_back(Edge(5, 5));

    dijkstra(0, g, V);

    return 0;
}
