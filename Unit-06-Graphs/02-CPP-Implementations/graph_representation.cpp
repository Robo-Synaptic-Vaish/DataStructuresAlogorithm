// We'll use an undirected graph with 4 vertices
// 0-1
// 0-2
// 1-3
// 2-3

#include <iostream>
#include <vector>
using namespace std;

class Graph{
    private:
        int V;
        vector<vector<int>> adjMatrix;
        vector<vector<int>> adjList;

    public:
        //Constructor
        Graph(int vertices){
            V = vertices;

            adjMatrix.resize(V, vector<int>(V, 0));
            adjList.resize(V);
        }

        //Add an undirected edge
        void addEdge(int u, int v){

            //Adjacency Matrix
            adjMatrix[u][v] = 1;
            adjMatrix[v][u] = 1;

            //Adjacency List
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }

        //Display adjacency matrix
        void displayMatrix(){
            cout << "\nAdjacency Matrix:\n";

            for(int i = 0; i < V; i++){
                for(int j = 0; j < V;j++){
                    cout << adjMatrix[i][j] << " ";
                }
                cout << endl;
            }
        }

        //Display adjacency list
        void displayList(){
            cout << "\nAdjacency List:\n";

            for(int i = 0; i < V; i++){
                cout << i << " -> ";

                for(int neighbour : adjList[i]){
                    cout << neighbour << " ";
                }
                cout << endl;
            }
        }
};

int main(){

    Graph graph(4);
    graph.addEdge(0, 1);
    graph.addEdge(0, 2);
    graph.addEdge(1, 3);
    graph.addEdge(2, 3);

    graph.displayMatrix();
    graph.displayList();

    return 0;
}