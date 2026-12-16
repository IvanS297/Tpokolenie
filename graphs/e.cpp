#include <bits/stdc++.h>
using namespace std;

bool dfs(int node, vector<vector<int>>& g, vector<int>& color) {
    color[node] = 1;
    for (const auto& to : g[node]) {
        if (color[to] == 1) return true;
        if (color[to] == 0) {
            if (dfs(to, g, color)) return true;
        }
    }
    color[node] = 2;
    return false;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n);
    vector<int> color(n, 0);

    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        g[u].push_back(v);
    }

    bool ans = false;
    for (int i = 0; i < n; ++i) {
        if (color[i] == 0) {
            if (dfs(i, g, color)) {
                ans = true;
                break;
            }
        }
    }

    cout << (ans ? 1 : 0) << '\n';
}