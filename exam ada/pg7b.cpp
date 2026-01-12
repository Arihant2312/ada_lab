#include <bits/stdc++.h>
using namespace std;

void dfs(int u, vector<vector<int>> &adj, vector<bool> &visited) {
    visited[u] = true;
    for(int v : adj[u]) {
        if(!visited[v])
            dfs(v, adj, visited);
    }
}

int main() {
    int n, edges;
    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter number of edges: ";
    cin >> edges;

    vector<vector<int>> adj(n);

    cout << "Enter edges u v (undirected):\n";
    for(int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(n, false);

    dfs(0, adj, visited); 

    bool connected = true;
    for(int i = 0; i < n; i++) {
        if(!visited[i]) {
            connected = false;
            break;
        }
    }

    if(connected)
        cout << "Graph is connected\n";
    else
        cout << "Graph is NOT connected\n";
}
