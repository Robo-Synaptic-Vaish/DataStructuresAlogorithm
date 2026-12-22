#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph{
    private:
    int V;
    vector<vector<int>> adj;

    public:
    //Constructor
    Graph(int vertices){
        V = vertices;
        adj.resize(V);
    }

    //Add an undirected edge
    void addEdge(int u, int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    //Breadth-First Search
    void BFS(int start){
        vector<bool>visited(V, false);
        queue<int> q;

        //Mark starting vertex as visited
        visited[start] = true;

        //Insert starting vertex into queue
        q.push(start);

        cout << "BFS Traversal";

        while(!q.empty()){

            //Remove front vertex
            int vertex = q.front();
            q.pop();

            cout << vertex << " ";

            //Visit all adjacent vertices
            for(int neighbour : adj[vertex]){
                if(!visited[neighbour]) {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }
    cout << endl;
    }
};

int main(){
    Graph graph(6);
    graph.addEdge(0, 1);
    graph.addEdge(0, 2);
    graph.addEdge(1, 3);
    graph.addEdge(1, 4);
    graph.addEdge(2, 5);

    graph.BFS(0);

    return 0;
}