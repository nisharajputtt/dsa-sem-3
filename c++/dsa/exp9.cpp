#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> adj[100];
bool vis[100];

void BFS(int s) {
    queue<int> q;
    fill(vis, vis + 100, false);

    q.push(s);
    vis[s] = true;

    cout << "BFS: ";
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";

        for (int v : adj[u]) {
            if (!vis[v]) {
                vis[v] = true;
                q.push(v);
            }
        }
    }
    cout << endl;
}

void DFS(int u) {
    vis[u] = true;
    cout << u << " ";

    for (int v : adj[u]) {
        if (!vis[v])
            DFS(v);
    }
}

bool cycleDFS(int u, int parent) {
    vis[u] = true;

    for (int v : adj[u]) {
        if (!vis[v]) {
            if (cycleDFS(v, u))
                return true;
        }
        else if (v != parent)
            return true;
    }
    return false;
}

int main() {
    int n, m;
    cout << "Enter vertices and edges: ";
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int s;
    cout << "Enter source: ";
    cin >> s;

    BFS(s);

    fill(vis, vis + 100, false);
    cout << "DFS: ";
    DFS(s);
    cout << endl;

    fill(vis, vis + 100, false);
    int components = 0;

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            DFS(i);
            components++;
        }
    }

    cout << "\nConnected Components: " << components << endl;

    fill(vis, vis + 100, false);
    bool cycle = false;

    for (int i = 0; i < n; i++) {
        if (!vis[i] && cycleDFS(i, -1)) {
            cycle = true;
            break;
        }
    }

    cout << "Cycle: " << (cycle ? "Yes" : "No");

    return 0;
}