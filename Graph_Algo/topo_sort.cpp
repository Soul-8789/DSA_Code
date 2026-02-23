#include <bits/stdc++.h>
using namespace std;

/* =====================================================
   1️⃣ KAHN'S ALGORITHM (BFS - Using Indegree)
   ===================================================== */

vector<int> topologicalSortBFS(vector<vector<int>> &edges, int n) {

    unordered_map<int, vector<int>> g;
    vector<int> indegree(n, 0);

    // Build graph
    for (auto &e : edges) {
        g[e[0]].push_back(e[1]);
        indegree[e[1]]++;
    }

    queue<int> q;

    // Push nodes with indegree 0
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    vector<int> topo;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        topo.push_back(cur);

        for (auto &nbr : g[cur]) {
            indegree[nbr]--;
            if (indegree[nbr] == 0)
                q.push(nbr);
        }
    }

    return topo;
}


/* =====================================================
   2️⃣ DFS + STACK METHOD
   ===================================================== */

void dfs(int node,
         vector<int> &vis,
         stack<int> &st,
         unordered_map<int, vector<int>> &g) {

    vis[node] = 1;

    for (auto it : g[node]) {
        if (!vis[it]) {
            dfs(it, vis, st, g);
        }
    }

    st.push(node);  // Important line
}

vector<int> topologicalSortDFS(vector<vector<int>> &edges, int n) {

    unordered_map<int, vector<int>> g;

    // Build graph
    for (auto &e : edges) {
        g[e[0]].push_back(e[1]);
    }

    vector<int> vis(n, 0);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            dfs(i, vis, st, g);
        }
    }

    vector<int> topo;

    while (!st.empty()) {
        topo.push_back(st.top());
        st.pop();
    }

    return topo;
}


/* =====================================================
   MAIN FUNCTION
   ===================================================== */

int main() {

    int n = 6;

    // Directed Acyclic Graph (DAG)
    // 5 → 2 → 3 → 1
    // 5 → 0
    // 4 → 0
    // 4 → 1

    vector<vector<int>> edges = {
        {5, 2},
        {5, 0},
        {4, 0},
        {4, 1},
        {2, 3},
        {3, 1}
    };

    cout << "Topological Sort (Kahn's Algorithm - BFS):\n";
    vector<int> topoBFS = topologicalSortBFS(edges, n);

    for (auto node : topoBFS)
        cout << node << " ";
    cout << "\n\n";

    cout << "Topological Sort (DFS + Stack):\n";
    vector<int> topoDFS = topologicalSortDFS(edges, n);

    for (auto node : topoDFS)
        cout << node << " ";
    cout << "\n";

    return 0;
}