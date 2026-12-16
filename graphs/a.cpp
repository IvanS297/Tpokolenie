#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);


    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> g;
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        g.push_back({u, v});
    }

    vector<vector<bool>> M(n, vector<bool>(n, false));
    for (const auto& [u, v] : g) {
        M[u][v] = true;
    }
    
    for (const auto& vec: M) {
        for (const auto& i : vec) {
            int ans = i ? 1 : 0;
            cout << ans << ' ';
        }
        cout << '\n';
    }
}