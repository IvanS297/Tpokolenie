#include <bits/stdc++.h>
using namespace std;

bool any_cycle_dfs(int node, int prev, vector<vector<int>>& g, vector<int>& color) {
    color[node] = 1;
    for (const auto& to : g[node]) {

        if (to == prev) continue;
        if (color[to] == 1) return true;
        if (color[to] == 0) {
            if (any_cycle_dfs(to, node, g, color)) return true;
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
    for (int i = 0; i < m ; ++i) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    vector<int> color(n, 0);

    if (n != m+1) {
        cout << "NO\n";
        return 0;
    }

    for (int i = 0; i < n; ++i) {
        if (color[i] == 0) {
            if (any_cycle_dfs(i, -1, g, color)) {
                cout << "NO\n";
                return 0;
            }
        }
    }

    cout << "YES\n";
}