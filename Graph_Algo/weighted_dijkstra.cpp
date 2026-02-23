#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

// DFS for weighted graph (ignores weights for traversal)
void dfs(int node, vector<vector<pair<int,int>>>& adjList, vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (auto neighbor : adjList[node]) {
        if (!visited[neighbor.first]) {
            dfs(neighbor.first, adjList, visited);
        }
    }
}

// Dijkstra's Algorithm
void dijkstra(int start, vector<vector<pair<int,int>>>& adjList, int n) {
    vector<int> dist(n, INT_MAX);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty()) {
        int currentDist = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        for (auto neighbor : adjList[node]) {
            int nextNode = neighbor.first;
            int weight = neighbor.second;

            if (dist[node] + weight < dist[nextNode]) {
                dist[nextNode] = dist[node] + weight;
                pq.push({dist[nextNode], nextNode});
            }
        }
    }

    cout << "Shortest distances from node " << start << ":\n";
    for (int i = 0; i < n; i++) {
        cout << "To " << i << " = ";
        if (dist[i] == INT_MAX)
            cout << "INF";
        else
            cout << dist[i];
        cout << endl;
    }
}

int main() {
    int n, m;

    cin >> n >> m;

    // pair<int,int> = {neighbor, weight}
    vector<vector<pair<int,int>>> adjList(n);

    cout << "Enter edges (u v weight):\n";
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        adjList[u].push_back({v, w});
        adjList[v].push_back({u, w}); // Comment this for directed graph
    }

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    // DFS
    vector<bool> visited(n, false);
    cout << "DFS Traversal: ";
    dfs(start, adjList, visited);
    cout << endl;

    // Dijkstra
    dijkstra(start, adjList, n);

    return 0;
}





// Enter number of vertices: 5
// Enter number of edges: 6
// Enter edges (u v weight):
// 0 1 4
// 0 2 1
// 2 1 2
// 1 3 1
// 2 3 5
// 3 4 3
// Enter starting vertex: 0
