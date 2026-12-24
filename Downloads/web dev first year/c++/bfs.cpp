
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> adj[100];

    // Input edges
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int source;
    cin >> source;

    int visited[100] = {0};

    queue<int> q;

    q.push(source);
    visited[source] = 1;

    // BFS Traversal
    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int i = 0; i < adj[node].size(); i++) {
            int neighbour = adj[node][i];

            if (visited[neighbour] == 0) {
                visited[neighbour] = 1;
                q.push(neighbour);
            }
        }
    }

    return 0;
}
