#include <bits/stdc++.h>
using namespace std;

/* =====================================================
   1️⃣ DFS APPROACH
   ===================================================== */

bool DFS(int src, int col, vector<vector<int>>& g, vector<int>& color) {
    color[src] = col;

    for (auto& nbr : g[src]) {
        // if uncolored
        if (color[nbr] == -1) {
            if (DFS(nbr, !col, g, color) == false)
                return false;
        } 
        // if neighbor has same color → not bipartite
        else if (color[nbr] == color[src])
            return false;
    }

    return true;
}

bool isBipartiteDFS(vector<vector<int>>& g) {
    int n = g.size();
    vector<int> color(n, -1);

    for (int i = 0; i < n; i++) {
        if (color[i] == -1) {
            if (!DFS(i, 0, g, color))
                return false;
        }
    }

    return true;
}

/* =====================================================
   2️⃣ BFS APPROACH
   ===================================================== */

bool BFS(int src, vector<vector<int>>& g, vector<int>& color) {
    queue<int> q;
    q.push(src);
    color[src] = 0;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (auto& nbr : g[cur]) {
            // if unvisited
            if (color[nbr] == -1) {
                color[nbr] = 1 - color[cur]; // alternate color
                q.push(nbr);
            }
            // if same color as current → not bipartite
            else if (color[nbr] == color[cur])
                return false;
        }
    }

    return true;
}

bool isBipartiteBFS(vector<vector<int>>& g) {
    int n = g.size();
    vector<int> color(n, -1);

    for (int i = 0; i < n; i++) {
        if (color[i] == -1) {
            if (!BFS(i, g, color))
                return false;
        }
    }

    return true;
}

/* =====================================================
   MAIN FUNCTION
   ===================================================== */

int main() {

    // Example Graph
    // 0 —— 1
    // |    
    // 3 —— 2
    // This is bipartite

    vector<vector<int>> g1 = {
        {1,3},    // neighbors of 0
        {0,2},    // neighbors of 1
        {1,3},    // neighbors of 2
        {0,2}     // neighbors of 3
    };

    cout << "Using DFS: ";
    if (isBipartiteDFS(g1))
        cout << "Graph is Bipartite\n";
    else
        cout << "Graph is NOT Bipartite\n";

    cout << "Using BFS: ";
    if (isBipartiteBFS(g1))
        cout << "Graph is Bipartite\n";
    else
        cout << "Graph is NOT Bipartite\n";


    // Example Graph with an odd-length cycle (not bipartite)
    // 0 —— 1 —— 2 —— 0
    vector<vector<int>> g2 = {
        {1,2},   // neighbors of 0
        {0,2},   // neighbors of 1
        {1,0}    // neighbors of 2
    };

    cout << "\nGraph with odd cycle:\n";
    cout << "Using DFS: ";
    if (isBipartiteDFS(g2))
        cout << "Graph is Bipartite\n";
    else
        cout << "Graph is NOT Bipartite\n";

    cout << "Using BFS: ";
    if (isBipartiteBFS(g2))
        cout << "Graph is Bipartite\n";
    else
        cout << "Graph is NOT Bipartite\n";

    return 0;
}