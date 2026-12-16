#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >>  n >> m;
    vector<pair<int, int>> g;
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        g.push_back({u, v});
    }
    vector<int> step(n, 0);

    for (const auto& [u, v] : g) {
        step[u]++;
        step[v]++;
    }


    for (const auto& i : step) cout << i << ' ';
    cout << '\n';
}