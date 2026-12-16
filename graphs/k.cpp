#include <bits/stdc++.h>
using namespace std;

void dfs(int cur, vector<bool>& vis, vector<vector<int>>& g, vector<pair<int, int>>& edges) {
    vis[cur] = true;
    for (const auto& to : g[cur]) {
        if (!vis[to]) {
            edges.push_back({cur+1, to+1});
            dfs(to, vis, g, edges);
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> g(n);

    int min_v = 0;
    for (int i = 0; i <m ;++i) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        g[u].push_back(v);
        g[v].push_back(u);
        min_v = min({min_v, v, u});

    }

    vector<bool> vis(n, false);
    vector<pair<int, int>> edges;
    edges.reserve(n-1);

    dfs(0, vis, g, edges);
    for (const auto& [u, v] : edges) {
        cout << u << ' ' << v << '\n';
    }
}