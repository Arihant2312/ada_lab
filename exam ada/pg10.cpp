#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u, v, w;
};

struct DSU {
    vector<int> parent, rank;

    DSU(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        for(int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]); // path compression
        return parent[x];
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);
        if(x != y) {
            if(rank[x] < rank[y]) swap(x, y);
            parent[y] = x;
            if(rank[x] == rank[y]) rank[x]++;
        }
    }
};

bool cmp(const Edge &a, const Edge &b) {
    return a.w < b.w;
}

int main() {
    int n, m;
    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<Edge> edges(m);

    cout << "Enter edges (u v w):\n";
    for(int i = 0; i < m; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].w;

    sort(edges.begin(), edges.end(), cmp);

    DSU dsu(n);
    int mst_cost = 0;

    cout << "\nEdges in MST:\n";
    for(auto &e : edges) {
        int u = e.u, v = e.v, w = e.w;
        if(dsu.find(u) != dsu.find(v)) {
            cout << u << " - " << v << " (" << w << ")\n";
            mst_cost += w;
            dsu.unite(u, v);
        }
    }

    cout << "Total MST cost = " << mst_cost << endl;

    return 0;
}
