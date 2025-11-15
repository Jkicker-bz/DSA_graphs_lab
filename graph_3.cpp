#include <iostream>
#include <vector>
using namespace std;

void createAdjacencyMatrix();
void createAdjacencyList();

int main(){

return 0;
}

void createAdjacencyMatrix() {
    int v, e;
    cout << "Enter number of vertices: ";
    cin >> v;
    cout << "Enter number of edges: ";
    cin >> e;

    vector<vector<int>> adjMatrix(v, vector<int>(v, 0));

    cout << "Enter edges (u v) where u and v are vertex indices:\n";
    cout << "(Note: Self-loops are allowed, e.g., 2 2)\n";
    
    for (int i = 0; i < e; i++) {
        int u, w;
        cin >> u >> w;
        
        // Validate vertex indices
        if (u < 0 || u >= v || w < 0 || w >= v) {
            cout << "Invalid edge (" << u << " " << w << "). Vertices must be between 0 and " << v-1 << ".\n";
            i--;  // Don't count this as a valid edge
            continue;
        }
        
        // Handle self-loop
        if (u == w) {
            cout << "Self-loop detected at vertex " << u << "\n";
            adjMatrix[u][w] = 1;
        } else {
            // Regular edge (undirected)
            adjMatrix[u][w] = 1;
            adjMatrix[w][u] = 1;
        }
    }

    cout << "\nAdjacency Matrix:\n";
    cout << "   ";
    for (int i = 0; i < v; i++) {
        cout << i << " ";
    }
    cout << "\n";
    
    for (int i = 0; i < v; i++) {
        cout << i << ": ";
        for (int j = 0; j < v; j++) {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }
    
}
