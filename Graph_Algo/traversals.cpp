#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// BFS
void bfs(int start, vector<vector<int>>& adjList, int n) {
    vector<bool> visited(n, false);
    queue<int> q;
    q.push(start);
    visited[start] = true;

    cout << "BFS Traversal: ";
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int neighbor : adjList[node]) {
            if (!visited[neighbor]) {
                q.push(neighbor);
                visited[neighbor] = true;
            }
        }
    }
    cout << endl;
}

// DFS
void dfs(int node, vector<vector<int>>& adjList, vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int neighbor : adjList[node]) {
        if (!visited[neighbor]) {
            dfs(neighbor, adjList, visited);
        }
    }
}

int main() {
    int n, m;

    cin >> n >> m;

    vector<vector<int>> adjList(n);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adjList[u].push_back(v);
        adjList[v].push_back(u); // Comment this line for directed graph
    }

    int start;
    cin >> start;

    bfs(start, adjList, n);

    vector<bool> visited(n, false);
    cout << "DFS Traversal: ";
    dfs(start, adjList, visited);
    cout << endl;

    return 0;
}
