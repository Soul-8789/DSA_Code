
You said:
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
    // Print adjacency matrix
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
    // Print adjacency list
    for (int i = 0; i < n; i++) {
        cout << i << ": ";
        for (int v : adjList[i]) cout << v << " ";
        cout << endl;
    }
}please complete this with main function 

ChatGPT said:
Here is your completed program with a main() function added. I included sample input so you can easily test it.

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

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<vector<int>> edges(m, vector<int>(2));

    cout << "Enter edges (u v):\n";
    for (int i = 0; i < m; i++) {
        cin >> edges[i][0] >> edges[i][1];
    }

    adjacencyMatrix(n, edges);
    adjacencyList(n, edges);

    return 0;
}
Example Input
Enter number of vertices: 4
Enter number of edges: 3
Enter edges (u v):
0 1
0 2
1 3
This will print both the adjacency matrix and adjacency list representation of the graph.

If you'd like, I can also provide a version for directed graphs or weighted graphs.


You said:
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
} give this with main 

ChatGPT said:
Here is your complete program with a main() function added. It builds the adjacency list from user input and then performs both BFS and DFS.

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

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<vector<int>> adjList(n);

    cout << "Enter edges (u v):\n";
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adjList[u].push_back(v);
        adjList[v].push_back(u); // Comment this line for directed graph
    }

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    bfs(start, adjList, n);

    vector<bool> visited(n, false);
    cout << "DFS Traversal: ";
    dfs(start, adjList, visited);
    cout << endl;

    return 0;
}
Example Input
Enter number of vertices: 5
Enter number of edges: 4
Enter edges (u v):
0 1
0 2
1 3
1 4
Enter starting vertex: 0
Example Output
BFS Traversal: 0 1 2 3 4
DFS Traversal: 0 1 3 4 2
If you want, I can also give:

✅ Iterative DFS version

✅ Disconnected graph handling

✅ Directed graph version

✅ Weighted graph traversal

Just tell me 👍


You said:
✅ Weighted graph traversal

ChatGPT said:
Here is a weighted graph traversal example using an adjacency list.

For weighted graphs, normal BFS/DFS does not consider weights.
So typically we use:

✅ DFS/BFS (ignores weights, just traversal)

✅ Dijkstra’s Algorithm (considers weights, shortest path)

Below is a complete program implementing:

Weighted graph using adjacency list

DFS traversal

Dijkstra’s shortest path algorithm

✅ C++ Program (Weighted Graph + Dijkstra)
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

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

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
🔹 Example Input
Enter number of vertices: 5
Enter number of edges: 6
Enter edges (u v weight):
0 1 4
0 2 1
2 1 2
1 3 1
2 3 5
3 4 3
Enter starting vertex: 0
🔹 Example Output
DFS Traversal: 0 1 3 4 2
Shortest distances from node 0:
To 0 = 0
To 1 = 3
To 2 = 1
To 3 = 4
To 4 = 7
If you'd like, I can also provide:

✅ Bellman-Ford (handles negative weights)

✅ Prim’s Algorithm (Minimum Spanning Tree)

✅ Kruskal’s Algorithm

✅ Weighted BFS (0-1 BFS)

✅ Floyd-Warshall (All-pairs shortest path)

Just tell me which one you need 🚀


You said:
✅ Weighted BFS (0-1 BFS)

ChatGPT said:
Here is a complete implementation of 0–1 BFS (Weighted BFS) in C++.

👉 0–1 BFS works when edge weights are only 0 or 1.
👉 It uses a deque instead of a priority queue.
👉 Time Complexity: O(V + E) (faster than Dijkstra for 0/1 weights).

✅ C++ Program: 0–1 BFS
#include <iostream>
#include <vector>
#include <deque>
#include <climits>
using namespace std;

// 0-1 BFS function
void zeroOneBFS(int start, vector<vector<pair<int,int>>>& adjList, int n) {
    vector<int> dist(n, INT_MAX);
    deque<int> dq;

    dist[start] = 0;
    dq.push_front(start);

    while (!dq.empty()) {
        int node = dq.front();
        dq.pop_front();

        for (auto edge : adjList[node]) {
            int neighbor = edge.first;
            int weight = edge.second;

            if (dist[node] + weight < dist[neighbor]) {
                dist[neighbor] = dist[node] + weight;

                if (weight == 0)
                    dq.push_front(neighbor);  // Higher priority
                else
                    dq.push_back(neighbor);   // Lower priority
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

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<vector<pair<int,int>>> adjList(n);

    cout << "Enter edges (u v weight[0 or 1]):\n";
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        adjList[u].push_back({v, w});
        adjList[v].push_back({u, w});  // Comment this for directed graph
    }

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    zeroOneBFS(start, adjList, n);

    return 0;
}
🔹 Example Input
Enter number of vertices: 5
Enter number of edges: 6
Enter edges (u v weight[0 or 1]):
0 1 0
0 2 1
1 2 1
1 3 0
2 4 1
3 4 0
Enter starting vertex: 0
🔹 Example Output
Shortest distances from node 0:
To 0 = 0
To 1 = 0
To 2 = 1
To 3 = 0
To 4 = 0
🔥 When to Use 0–1 BFS?
Use it when:

Edge weights are only 0 and 1

You need faster performance than Dijkstra

Common in competitive programming problems

If you want next:

✅ Multi-source 0–1 BFS

✅ Directed version

✅ Comparison: 0–1 BFS vs Dijkstra

✅ Real problem example implementation

Just tell me 🚀


You said:
when it used

ChatGPT said:
✅ When is 0–1 BFS Used?
0–1 BFS is used when:

🔹 1️⃣ The graph has only two edge weights: 0 and 1
That’s the main requirement.

If weights are:

❌ 2, 3, 5 → Use Dijkstra

❌ Negative → Use Bellman-Ford

✅ Only 0 and 1 → Use 0–1 BFS

🔹 2️⃣ You Need Faster Performance Than Dijkstra
Dijkstra: O((V + E) log V)

0–1 BFS: O(V + E)

Since it uses a deque instead of a priority queue, it’s faster for 0/1 weighted graphs.

🔹 3️⃣ Common Real Use Cases
✅ A. Minimum cost with free moves
Moving in 4 directions:

Normal move → cost = 0

Special move → cost = 1

✅ B. Grid Problems (Very Common in Competitive Programming)
Example:

Moving to empty cell → cost = 0

Breaking a wall → cost = 1

Used in problems like:

Minimum walls to break

Minimum direction changes

Minimum edge reversals

✅ C. Edge Reversal Problems
If:

Original direction edge → weight = 0

Reversed edge → weight = 1

Find minimum reversals needed to reach destination.

✅ D. Binary-weighted Networks
Any graph where:

Edge represents “free” or “paid”

Edge represents “same level” or “different level”

🔥 Simple Rule to Remember
Condition	Algorithm
Unweighted graph	BFS
Weighted (0 & 1 only)	✅ 0–1 BFS
Weighted (positive weights)	Dijkstra
Negative weights	Bellman-Ford
🚀 Interview Tip
If you see:

“Find minimum operations”
“Minimum changes”
“Minimum reversals”
“Cost is either 0 or 1”

👉 Think 0–1 BFS immediately.

If you'd like, I can show:

🔹 A real grid example problem with full code

🔹 Edge reversal example

🔹 Visual explanation of how deque works

Just tell me 👌


You said:
can we define some template for it  like gride problems 

ChatGPT said:
Yes ✅ — you absolutely should have a reusable template for 0–1 BFS, especially for grid problems.

Most competitive programming grid problems using 0–1 BFS follow the same pattern.

Below is a clean reusable template you can copy-paste and modify.

✅ 🔥 0–1 BFS Grid Template (Most Common Pattern)
🧠 When to use this template
Movement in 4 directions

Cost is either 0 or 1

Need minimum cost to reach a cell

✅ C++ Template
#include <iostream>
#include <vector>
#include <deque>
#include <climits>
using namespace std;

int n, m;

// Directions: Up, Down, Left, Right
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

int zeroOneBFS(vector<vector<int>>& grid, int sx, int sy) {
    vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
    deque<pair<int,int>> dq;

    dist[sx][sy] = 0;
    dq.push_front({sx, sy});

    while (!dq.empty()) {
        auto [x, y] = dq.front();
        dq.pop_front();

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            // Check boundaries
            if (nx >= 0 && ny >= 0 && nx < n && ny < m) {

                int weight = grid[nx][ny]; 
                // Assume grid value is 0 or 1 (cost)

                if (dist[x][y] + weight < dist[nx][ny]) {
                    dist[nx][ny] = dist[x][y] + weight;

                    if (weight == 0)
                        dq.push_front({nx, ny});
                    else
                        dq.push_back({nx, ny});
                }
            }
        }
    }

    return dist[n-1][m-1]; // distance to bottom-right
}

int main() {
    cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];

    int result = zeroOneBFS(grid, 0, 0);

    cout << "Minimum cost: " << result << endl;

    return 0;
}
🔥 How to Modify This Template
✅ Case 1: Breaking Walls
0 → empty cell
1 → wall (cost to break = 1)
Just use:

int weight = grid[nx][ny];
✅ Case 2: Direction Change Cost
If cost depends on direction:

int weight = (i == grid[x][y]) ? 0 : 1;
✅ Case 3: Multi-source 0–1 BFS
Instead of pushing one start cell:

for (all starting points)
    dq.push_front({x, y});
🧠 Mental Template to Remember
For every 0–1 BFS:

1. Use deque
2. If weight == 0 → push_front
3. If weight == 1 → push_back
4. Relax distances
That’s it.

🚀 When You See These Words in a Problem
“Minimum walls to break”

“Minimum direction changes”

“Minimum operations”

“Cost either 0 or 1”

“Free move vs paid move”

👉 Immediately think: 0–1 BFS grid template

If you want, I can now give:

🔥 A famous problem example solved using this template

🔥 Comparison: BFS vs 0–1 BFS on grid

🔥 Visual explanation of deque behavior

Tell me what you want next 👌


You said:
Minimum cost with free moves for this template

ChatGPT said:
Great question 👌 — this is one of the most common 0–1 BFS patterns.

Let’s build a clean “Minimum Cost with Free Moves” template using the grid version.

✅ Problem Pattern
You are given a grid where:

Moving to some cells is FREE (cost = 0)

Moving to others costs 1

Goal:
👉 Find minimum cost from (0,0) to (n-1,m-1).

🔥 Example Scenario
Imagine:

0 → free cell

1 → special terrain (cost = 1 to enter)

You can move:

Up, Down, Left, Right

This is a perfect case for 0–1 BFS.

✅ Complete Template (Minimum Cost with Free Moves)
#include <iostream>
#include <vector>
#include <deque>
#include <climits>
using namespace std;

int n, m;

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

int minCost(vector<vector<int>>& grid) {

    vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
    deque<pair<int,int>> dq;

    dist[0][0] = 0;
    dq.push_front({0, 0});

    while (!dq.empty()) {

        auto [x, y] = dq.front();
        dq.pop_front();

        for (int i = 0; i < 4; i++) {

            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && ny >= 0 && nx < n && ny < m) {

                int weight = grid[nx][ny];  // 0 or 1

                if (dist[x][y] + weight < dist[nx][ny]) {

                    dist[nx][ny] = dist[x][y] + weight;

                    if (weight == 0)
                        dq.push_front({nx, ny});
                    else
                        dq.push_back({nx, ny});
                }
            }
        }
    }

    return dist[n-1][m-1];
}

int main() {

    cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];

    cout << "Minimum cost: " << minCost(grid) << endl;

    return 0;
}
🧠 Example Input
3 3
0 1 0
0 1 0
0 0 0
Explanation:
Moving through 0 → free

Moving through 1 → cost = 1

Output:

Minimum cost: 0
Because we can go around the 1s using only free cells.

🔥 Why 0–1 BFS Works Here
If:

weight = 0 → process immediately (push_front)

weight = 1 → process later (push_back)

This keeps the deque always sorted by cost — just like Dijkstra, but faster.

🚀 Real Interview Variations
This exact template is used in:

Minimum walls to break

Minimum direction changes

Minimum obstacle removal

Edge reversal problems

Binary maze problems

If you want next:

🔥 Direction-change cost problem

🔥 Wall breaking problem explained step-by-step

🔥 Visual dry run of deque behavior

Tell me 👌


You said:
Minimum walls to break

Minimum direction changes

Minimum obstacle removal

Edge reversal problems

Binary maze problems what is twist in each problems and where we need to change

ChatGPT said:
Excellent question 🔥 — this is exactly how you master 0–1 BFS.

All these problems use the same base template.
The only thing that changes is:

✅ How you calculate weight

Everything else (deque, push_front, push_back, distance relaxation) stays the same.

🧠 Base 0–1 BFS Skeleton (Never Changes)
if (dist[x][y] + weight < dist[nx][ny]) {
    dist[nx][ny] = dist[x][y] + weight;

    if (weight == 0)
        dq.push_front({nx, ny});
    else
        dq.push_back({nx, ny});
}
Now let’s understand the twist in each problem 👇

1️⃣ Minimum Walls to Break
🔹 Problem Idea
Grid contains:

0 → empty cell

1 → wall (must break it)

Goal:
👉 Reach destination breaking minimum walls.

🔥 Twist
Cost is based on cell type.

✅ Change Needed
int weight = grid[nx][ny];  // 0 or 1
That’s it.

2️⃣ Minimum Direction Changes
🔹 Problem Idea
Each cell contains a direction:

1 → Right
2 → Left
3 → Down
4 → Up
If you follow the cell's direction → cost = 0
If you change direction → cost = 1

🔥 Twist
Cost depends on whether your chosen move matches the cell's direction.

✅ Change Needed
int weight = (grid[x][y] == directionIndex) ? 0 : 1;
⚠ Notice:
We check grid[x][y], not grid[nx][ny].

That’s the twist.

3️⃣ Minimum Obstacle Removal
🔹 Problem Idea
Similar to walls, but framed differently:

0 → empty

1 → obstacle (remove it)

🔥 Twist
Actually same as "walls to break".

✅ Change Needed
int weight = grid[nx][ny];
No structural change.

4️⃣ Edge Reversal Problem
🔹 Problem Idea
Given directed graph.
You can:

Use existing edge → cost = 0

Reverse edge → cost = 1

Goal:
Minimum reversals needed to reach destination.

🔥 Twist
Graph-based (not grid).
You must build special adjacency list.

✅ Change Needed (Graph Construction)
For edge u → v:

adj[u].push_back({v, 0});  // original edge
adj[v].push_back({u, 1});  // reverse edge
Then apply normal 0–1 BFS.

👉 The trick is in building the graph, not BFS.

5️⃣ Binary Maze Problem
🔹 Problem Idea
Grid contains:

0 → blocked

1 → open

Usually solved by normal BFS.

🔥 Twist
Sometimes movement types have different costs.

Example:

Normal move → 0

Teleport move → 1

Then:

int weight = (specialMove) ? 1 : 0;
🔥 Summary Table
Problem	What Decides Weight?	Where to Modify
Minimum walls to break	Destination cell value	grid[nx][ny]
Minimum obstacle removal	Destination cell value	grid[nx][ny]
Direction change	Current cell direction	grid[x][y]
Edge reversal	Graph construction	While building adjacency
Binary maze variation	Move type	Custom logic
🎯 Golden Rule
Ask yourself:

❓ What action costs 1?

Then assign:

weight = 1 if costly action
weight = 0 otherwise
That’s the entire trick.

🚀 Big Insight
In 0–1 BFS problems:

The algorithm never changes.
Only the definition of cost changes.

If you want, I can now:

🔥 Solve one full problem step-by-step

🔥 Give you 5 practice problems ordered by difficulty

🔥 Show how interviewers try to trick you

Tell me what level you want 👌


You said:
✅ Multi-source 0–1 BFS

ChatGPT said:
Perfect! Multi-source 0–1 BFS is a slight modification of the standard 0–1 BFS template, used when there are multiple starting points instead of just one. This is common in problems like:

Minimum distance to nearest hospital/fire station

Minimum steps to reach all 1s in a binary grid

Multiple sources spreading simultaneously (like fire, virus, or water flow)

🔹 Key Idea
Initialize distance array for all nodes/cells to INF.

Push all starting points into the deque with distance 0.

Then run normal 0–1 BFS.

Everything else stays the same.

✅ Multi-source 0–1 BFS Template (Grid Version)
#include <iostream>
#include <vector>
#include <deque>
#include <climits>
using namespace std;

int n, m;
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

// Multi-source 0-1 BFS
vector<vector<int>> multiSource01BFS(vector<vector<int>>& grid, vector<pair<int,int>>& sources) {
    vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
    deque<pair<int,int>> dq;

    // Initialize all sources
    for (auto [sx, sy] : sources) {
        dist[sx][sy] = 0;
        dq.push_front({sx, sy});
    }

    while (!dq.empty()) {
        auto [x, y] = dq.front(); dq.pop_front();

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && ny >= 0 && nx < n && ny < m) {
                int weight = grid[nx][ny]; // 0 or 1

                if (dist[x][y] + weight < dist[nx][ny]) {
                    dist[nx][ny] = dist[x][y] + weight;

                    if (weight == 0) dq.push_front({nx, ny});
                    else dq.push_back({nx, ny});
                }
            }
        }
    }

    return dist; // distances from nearest source
}

int main() {
    cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];

    int k; // number of sources
    cin >> k;

    vector<pair<int,int>> sources(k);
    for (int i = 0; i < k; i++)
        cin >> sources[i].first >> sources[i].second;

    vector<vector<int>> result = multiSource01BFS(grid, sources);

    cout << "Minimum distance to nearest source:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            cout << result[i][j] << " ";
        cout << endl;
    }

    return 0;
}
🔹 Example Input
3 3
0 1 0
1 1 0
0 0 0
2
0 0
2 2
Explanation:
Grid with 0/1 weights

Sources at (0,0) and (2,2)

Find minimum distance to nearest source for all cells

🔹 Example Output
0 1 1
1 1 1
1 1 0
Each cell shows minimum cost to reach the nearest source

Free moves (0) are prioritized using push_front

🔹 Twist / Changes from Single-source
Change	Description
Multiple initial distances	Initialize dist[sx][sy] = 0 for all sources
Multiple starting points in deque	Push all sources into deque at the beginning
Rest of 0–1 BFS	Same as normal BFS
🔹 Use Cases
Fire spreading from multiple fires in a maze

Virus infection simulation (multiple starting points)

Multi-source shortest path in 0/1 weighted grid or graph

Minimum walls to break with multiple entrances

If you want, I can now make a graph-based multi-source 0–1 BFS for edge reversal or weighted graph problems, which is a common competitive programming trick.

Do you want me to do that next?


You said:
Minimum distance to nearest hospital/fire station take this question explain each step where it contain the twist and where i need to change

ChatGPT said:
Perfect! Let’s go step by step using 0–1 BFS for the classic problem:

Problem: You are given a grid. Some cells are hospitals (or fire stations), others are empty or walls.
Find the minimum distance from each cell to the nearest hospital/fire station.

This is a multi-source shortest path problem on a 0/1 weighted grid.

I’ll break it down clearly, highlighting the twists and what to change in the template.

Step 0️⃣: Understand the Grid
Let’s define:

0 → empty cell, can move freely (weight = 0)

1 → wall or obstacle (cannot enter or cost = 1 if removing allowed)

H → hospital/fire station (source)

Goal: Fill a matrix dist[i][j] representing minimum cost to nearest hospital.

Step 1️⃣: Identify Sources
Twist: Multiple starting points

All hospital cells are sources.

Instead of pushing a single start into deque, push all hospital coordinates at the beginning.

for (auto [hx, hy] : hospitals) {
    dist[hx][hy] = 0;
    dq.push_front({hx, hy});
}
✅ This is different from single-source BFS, and it’s the main twist in multi-source 0–1 BFS.

Step 2️⃣: Decide Weight Logic
Twist: What costs 1, what costs 0?

Moving to empty cell → free (weight = 0)

Moving to wall/obstacle → cost = 1 (if allowed)

So inside BFS:

int weight = grid[nx][ny]; // 0 = free, 1 = wall (cost)
This is the only part that changes depending on problem wording.

For standard “distance ignoring walls”: weight = 0 for all accessible cells.

For “walls can be removed”: weight = 0/1 as per cell value.

Step 3️⃣: BFS Traversal Using Deque
Deque logic stays exactly the same:

if (dist[x][y] + weight < dist[nx][ny]) {
    dist[nx][ny] = dist[x][y] + weight;

    if (weight == 0)
        dq.push_front({nx, ny}); // prioritize free moves
    else
        dq.push_back({nx, ny});  // costly moves later
}
✅ This ensures cells reached via free moves are processed first, guaranteeing minimum cost.

Step 4️⃣: Edge Directions
4-directional (up/down/left/right) is most common.

For some problems, you might allow diagonal moves (change dx[]/dy[]).

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};
Step 5️⃣: Distance Matrix Output
At the end, dist[i][j] contains:

Minimum distance/cost to nearest hospital

INF if unreachable

for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++)
        cout << dist[i][j] << " ";
    cout << endl;
}
✅ Step 6️⃣: Full Template for this Problem
#include <bits/stdc++.h>
using namespace std;

int n, m;
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

vector<vector<int>> multiSource01BFS(vector<vector<int>>& grid, vector<pair<int,int>>& hospitals) {
    vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
    deque<pair<int,int>> dq;

    // Initialize sources (all hospitals)
    for (auto [hx, hy] : hospitals) {
        dist[hx][hy] = 0;
        dq.push_front({hx, hy});
    }

    while (!dq.empty()) {
        auto [x, y] = dq.front(); dq.pop_front();

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && ny >= 0 && nx < n && ny < m) {
                int weight = grid[nx][ny]; // 0 = free, 1 = obstacle

                if (dist[x][y] + weight < dist[nx][ny]) {
                    dist[nx][ny] = dist[x][y] + weight;
                    if (weight == 0)
                        dq.push_front({nx, ny});
                    else
                        dq.push_back({nx, ny});
                }
            }
        }
    }

    return dist;
}

int main() {
    cin >> n >> m;
    vector<vector<int>> grid(n, vector<int>(m));
    vector<pair<int,int>> hospitals;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) {
            char ch; cin >> ch;
            if (ch == 'H') {
                grid[i][j] = 0;  // hospital = free
                hospitals.push_back({i, j});
            } else if (ch == '.') grid[i][j] = 0;  // free cell
            else grid[i][j] = 1; // wall/obstacle
        }

    vector<vector<int>> result = multiSource01BFS(grid, hospitals);

    cout << "Minimum distance to nearest hospital:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            cout << result[i][j] << " ";
        cout << endl;
    }

    return 0;
}
🔹 Where the Twists Were
Step	Twist / Change
Sources	Multiple hospitals → push all into deque initially
Weight	Depends on problem: free cell = 0, wall = 1, or custom
Grid traversal	Usually 4 directions; can change for diagonals
Output	Distance to nearest source for all cells, not just one
✅ Key Insight
For multi-source 0–1 BFS:

The BFS logic never changes.
Only sources and weight calculation are problem-specific.

If you want, I can now draw a step-by-step diagram showing how the deque processes free moves first and costly moves later. This is super useful for interviews.

Do you want me to do that next?




Attach

Search

Study

Create image

Voice
