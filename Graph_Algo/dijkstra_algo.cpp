#include <bits/stdc++.h>
using namespace std;

// ===== 1️⃣ Dijkstra with adjacency matrix =====
vector<int> dijkstraMatrix(int V, vector<vector<int>>& graph, int src) {
    vector<int> dist(V, INT_MAX);
    vector<bool> visited(V, false);
    dist[src] = 0;

    for (int i = 0; i < V; i++) {
        int u = -1;
        for (int j = 0; j < V; j++) {
            if (!visited[j] && (u == -1 || dist[j] < dist[u]))
                u = j;
        }

        visited[u] = true;

        for (int v = 0; v < V; v++) {
            if (graph[u][v] != 0)
                dist[v] = min(dist[v], dist[u] + graph[u][v]);
        }
    }
    return dist;
}

// ===== 2️⃣ Dijkstra with priority queue =====
vector<int> dijkstraPQ(int V, vector<pair<int,int>> adj[], int src) {
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0, src});

    while (!pq.empty()) {
        int u = pq.top().second;
        int d = pq.top().first;
        pq.pop();

        if (d > dist[u]) continue;

        for (auto &edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    return dist;
}

// ===== 3️⃣ Dijkstra using set =====
vector<int> dijkstraSet(int V, vector<pair<int,int>> adj[], int src) {
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;
    set<pair<int,int>> s;
    s.insert({0, src});

    while (!s.empty()) {
        auto it = *s.begin();
        s.erase(s.begin());
        int u = it.second;

        for (auto &edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if (dist[u] + w < dist[v]) {
                if (dist[v] != INT_MAX)
                    s.erase({dist[v], v});
                dist[v] = dist[u] + w;
                s.insert({dist[v], v});
            }
        }
    }

    return dist;
}

// ===== MAIN FUNCTION =====
int main() {
    int V = 5;
    vector<vector<int>> graph = {
        {0, 10, 0, 30, 100},
        {0, 0, 50, 0, 0},
        {0, 0, 0, 0, 10},
        {0, 0, 20, 0, 60},
        {0, 0, 0, 0, 0}
    };

    cout << "Dijkstra (Matrix) from source 0:\n";
    vector<int> dist1 = dijkstraMatrix(V, graph, 0);
    for (auto d : dist1) cout << d << " ";
    cout << "\n\n";

    vector<pair<int,int>> adj[V];
    adj[0].push_back({1, 10});
    adj[0].push_back({3, 30});
    adj[0].push_back({4, 100});
    adj[1].push_back({2, 50});
    adj[2].push_back({4, 10});
    adj[3].push_back({2, 20});
    adj[3].push_back({4, 60});

    cout << "Dijkstra (Priority Queue) from source 0:\n";
    vector<int> dist2 = dijkstraPQ(V, adj, 0);
    for (auto d : dist2) cout << d << " ";
    cout << "\n\n";

    cout << "Dijkstra (Set) from source 0:\n";
    vector<int> dist3 = dijkstraSet(V, adj, 0);
    for (auto d : dist3) cout << d << " ";
    cout << "\n";

    return 0;
}