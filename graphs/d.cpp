#include <bits/stdc++.h>
using namespace std;

bool dfs(int node, int c, vector<int>& color, vector<vector<int>>& g)    {
    color[node] = c;
    int c2 = (c == 1) ? 2 : 1;
    for (auto& to : g[node]) {
        if (color[to] == 0) {
            if (!dfs(to, c2, color, g)) return false;
        }
        else {
            if (color[to] == c) return false;
        }
    }
    return true;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    vector<int> c(n, 0);
    bool res = true;
    for (int i = 0; i < n; ++i) {
        if (c[i] == 0) {
            if (!dfs(i, 1, c, g)) {
                res = false;
                break;
            }
        }
    }
    
    if (res) cout << "YES\n";
    else cout << "NO\n"; 
}