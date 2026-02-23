#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    int V;
    vector<vector<int>> adj;

public:
    Graph(int V) {
        this->V = V;
        adj.resize(V);
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u); // Undirected graph
    }

    // ================= 1️⃣ DFS APPROACH =================
    bool isCycleUtilDFS(int node, int parent, vector<int>& vis) {
        vis[node] = 1;

        for (auto child : adj[node]) {
            if (!vis[child]) {
                if (isCycleUtilDFS(child, node, vis))
                    return true;
            }
            else if (child != parent) {
                return true;
            }
        }
        return false;
    }

    bool isCycleDFS() {
        vector<int> vis(V, 0);

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                if (isCycleUtilDFS(i, -1, vis))
                    return true;
            }
        }
        return false;
    }

    // ================= 2️⃣ BFS APPROACH =================
    bool isCycleBFS() {
        vector<int> vis(V, 0);

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                queue<pair<int, int>> q;
                q.push({i, -1});
                vis[i] = 1;

                while (!q.empty()) {
                    int node = q.front().first;
                    int parent = q.front().second;
                    q.pop();

                    for (auto child : adj[node]) {
                        if (!vis[child]) {
                            vis[child] = 1;
                            q.push({child, node});
                        }
                        else if (child != parent) {
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }

    // ================= 3️⃣ BFS ALTERNATIVE =================
    bool bfsAlternative(int start, vector<int>& vis) {
        queue<pair<int,int>> q;
        q.push({start, -1});
        vis[start] = 1;

        while (!q.empty()) {
            int node = q.front().first;
            int parent = q.front().second;
            q.pop();

            for (auto child : adj[node]) {
                if (vis[child] == 0) {
                    vis[child] = 1;
                    q.push({child, node});
                }
                else if (child != parent) {
                    return true;
                }
            }
        }
        return false;
    }

    bool isCycleBFSAlternative() {
        vector<int> vis(V, 0);

        for (int i = 0; i < V; i++) {
            if (vis[i] == 0) {
                if (bfsAlternative(i, vis))
                    return true;
            }
        }
        return false;
    }
};

int main() {
    int V = 5;
    Graph g(V);

    // Create a graph with a cycle
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 4);
    g.addEdge(4, 1); // Creates cycle

    cout << "Cycle Detection in Undirected Graph\n\n";

    if (g.isCycleDFS())
        cout << "Cycle detected using DFS\n";
    else
        cout << "No cycle detected using DFS\n";

    if (g.isCycleBFS())
        cout << "Cycle detected using BFS\n";
    else
        cout << "No cycle detected using BFS\n";

    if (g.isCycleBFSAlternative())
        cout << "Cycle detected using BFS Alternative\n";
    else
        cout << "No cycle detected using BFS Alternative\n";

    return 0;
}