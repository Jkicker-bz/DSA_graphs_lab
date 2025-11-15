#include <iostream>
using namespace std;

void createAdjacencyMatrix();

int main(){

return 0;
}

void createAdjacencyMatrix() {
    int v, e;
    cout << "Enter number of vertices: ";
    cin >> v;
    cout << "Enter number of edges: ";
    cin >> e;

    int adjMatrix[v][v];
    for (int i = 0; i < v; i++)
        for (int j = 0; j < v; j++)
            adjMatrix[i][j] = 0;

    cout << "Enter edges (u v) where u and v are vertex indices:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1; // For undirected graph
    }

    cout << "Adjacency Matrix:\n";
    for (int i = 0; i < v; i++) {
        for (int j = 0; j < v; j++) {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }
}
