#include <bits/stdc++.h>
using namespace std;

/* =====================================================
   1️⃣ KAHN'S ALGORITHM (BFS - Using Indegree)
   ===================================================== */

bool detectCycleKahn(int n, vector<pair<int,int>> &edges) {
    unordered_map<int, vector<int>> g;
    vector<int> indegree(n+1, 0);

    // Build graph
    for (auto &e : edges) {
        g[e.first].push_back(e.second);
        indegree[e.second]++;
    }

    queue<int> q;

    // Push nodes with indegree 0
    for (int i = 1; i <= n; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    int count = 0;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        count++;

        for (auto &nbr : g[cur]) {
            indegree[nbr]--;
            if (indegree[nbr] == 0)
                q.push(nbr);
        }
    }

    // If count != n → cycle exists
    return (count != n);
}


/* =====================================================
   2️⃣ DFS + RECURSION STACK METHOD
   ===================================================== */

bool checkForCycle(int node,
                   unordered_map<int, vector<int>>& g,
                   vector<int>& vis,
                   vector<int>& dfsvis) {

    vis[node] = 1;
    dfsvis[node] = 1;

    for (auto it : g[node]) {

        if (!vis[it]) {
            if (checkForCycle(it, g, vis, dfsvis))
                return true;
        }
        else if (dfsvis[it]) {
            return true; // Back edge found
        }
    }

    dfsvis[node] = 0;  // remove from recursion stack
    return false;
}

bool detectCycleDFS(int n, vector<pair<int,int>> &edges) {

    unordered_map<int, vector<int>> g;

    // Build graph
    for (auto &e : edges) {
        g[e.first].push_back(e.second);
    }

    vector<int> vis(n+1, 0);
    vector<int> dfsvis(n+1, 0);

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            if (checkForCycle(i, g, vis, dfsvis))
                return true;
        }
    }

    return false;
}


/* =====================================================
   MAIN FUNCTION
   ===================================================== */

int main() {

    int n = 4;

    // Example Directed Graph:
    // 1 → 2 → 3 → 4
    //       ↑     ↓
    //       └─────┘
    // This contains a cycle (2 → 3 → 4 → 2)

    vector<pair<int,int>> edges = {
        {1,2},
        {2,3},
        {3,4},
        {4,2}
    };

    cout << "Cycle Detection in Directed Graph\n\n";

    if (detectCycleKahn(n, edges))
        cout << "Cycle detected using Kahn's Algorithm (BFS)\n";
    else
        cout << "No cycle detected using Kahn's Algorithm (BFS)\n";

    if (detectCycleDFS(n, edges))
        cout << "Cycle detected using DFS + Recursion Stack\n";
    else
        cout << "No cycle detected using DFS + Recursion Stack\n";

    return 0;
}