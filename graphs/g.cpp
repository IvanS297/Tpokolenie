#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& g, vector<bool>& vis, int node, vector<int>& comp) {
    vis[node] = true;
    comp.push_back(node+1);
    for (const auto& to : g[node]) {
        if (!vis[to]) {
            dfs(g, vis, to, comp);
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> g(n);
    vector<bool> vis(n, false);
    vector<vector<int>> comps;
    for (int i = 0; i < m ; ++i) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    for (int i = 0; i < n; ++i) {
        if (!vis[i]) {
            vector<int> comp;
            dfs(g, vis, i, comp);
            sort(comp.begin(), comp.end());
            comps.push_back(comp);
        }
    }

    cout << comps.size() << '\n';
    for (const auto& comp : comps) {
        cout << comp.size() << '\n';
        for (const auto& v : comp) {
            cout << v << ' '; 
        }
        cout << '\n';
    }
}