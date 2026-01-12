#include <bits/stdc++.h>
using namespace std;

void dijkstra(int start, vector<vector<pair<int,int>>> &adj, int n) {
    vector<int> dist(n, INT_MAX);
    dist[start] = 0;

    // min-heap: (distance, node)
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0, start});

    while(!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if(d > dist[u]) continue;

        for(auto &edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;

            if(dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    cout << "Shortest distances from vertex " << start << ":\n";
    for(int i = 0; i < n; i++) {
        cout << "To " << i << " : " << dist[i] << endl;
    }
}

int main() {
    int n, edges;
    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> edges;

    vector<vector<pair<int,int>>> adj(n);

    cout << "Enter edges (u v w):\n";
    for(int i = 0; i < edges; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});  // use this for undirected graph
    }

    int start;
    cout << "Enter start vertex: ";
    cin >> start;

    dijkstra(start, adj, n);

    return 0;
}
