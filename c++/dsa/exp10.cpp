#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, m;
    cout << "Enter vertices and edges: ";
    cin >> n >> m;

    vector<int> adj[100];
    int indegree[100] = {0};

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        indegree[v]++;
    }

    queue<int> q;

    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    vector<int> topo;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        topo.push_back(u);

        for (int v : adj[u]) {
            indegree[v]--;

            if (indegree[v] == 0)
                q.push(v);
        }
    }

    if (topo.size() == n) {
        cout << "Graph is a DAG\n";
        cout << "Topological Order: ";

        for (int x : topo)
            cout << x << " ";
    }
    else {
        cout << "Graph contains a cycle\n";
        cout << "Topological Sorting is not possible";
    }

    return 0;
}