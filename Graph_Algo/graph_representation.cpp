#include <iostream>
#include <vector>
using namespace std;

// Adjacency Matrix Representation
void adjacencyMatrix(int n, vector<vector<int>>& edges) {
    vector<vector<int>> adjMatrix(n, vector<int>(n, 0));
    for (auto& edge : edges) {
        int u = edge[0];
        int v = edge[1];
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1; // Comment this for directed graphs
    }

    cout << "\nAdjacency Matrix:\n";
    for (auto row : adjMatrix) {
        for (auto val : row) cout << val << " ";
        cout << endl;
    }
}

// Adjacency List Representation
void adjacencyList(int n, vector<vector<int>>& edges) {
    vector<vector<int>> adjList(n);
    for (auto& edge : edges) {
        int u = edge[0];
        int v = edge[1];
        adjList[u].push_back(v);
        adjList[v].push_back(u); // Comment this for directed graphs
    }

    cout << "\nAdjacency List:\n";
    for (int i = 0; i < n; i++) {
        cout << i << ": ";
        for (int v : adjList[i]) cout << v << " ";
        cout << endl;
    }
}

int main() {
    int n, m;

    cin >> n>>m;

    vector<vector<int>> edges(m, vector<int>(2));

    for (int i = 0; i < m; i++) {
        cin >> edges[i][0] >> edges[i][1];
    }

    adjacencyMatrix(n, edges);
    adjacencyList(n, edges);

    return 0;
}
