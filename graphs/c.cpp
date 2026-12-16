#include <bits/stdc++.h>
using namespace std;

void dfs(int v, vector<bool>& vis, vector<vector<bool>>& adj, int& cnt) {
    vis[v] = true;
    cnt++;
    for (int to = 0; to < adj.size(); ++to) {
        if (adj[v][to] == 1 && !vis[to]) {
            dfs(to, vis, adj, cnt);
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, s;
    cin >> n >> s;
    s--;
    vector<vector<bool>> M(n, vector<bool>(n, false));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int val;
            cin >> val;
            M[i][j] = (val == 1) ? 1 : 0;
        }
    }

    vector<bool> visited(n, false);
    int cnt = 0;

    dfs(s, visited, M, cnt);
    cout << cnt << '\n';
}