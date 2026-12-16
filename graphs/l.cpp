#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct edge {
    ll to, c;
};

void dfs(int v, const vector<vector<edge>>& g, vector<bool>& vis, ll max_cost) {
    vis[v] = true;
    for (const auto& edge : g[v]) {
        if (!vis[edge.to] && edge.c <= max_cost) {
            dfs(edge.to, g, vis, max_cost);
        }
    }
}

bool can_reach(int a, int b, int n, const vector<vector<edge>>& g, ll max_cost) {
    vector<bool> vis(n, false);
    dfs(a, g, vis, max_cost);
    return vis[b];
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, m;
    cin >> n >> m;
    vector<vector<edge>> g(n);

    ll max_w = 0;

    for (ll i =0 ; i < m; ++i) {
        ll u, v, cost;
        cin >> u >> v >> cost;
        u--;
        v--;
        g[u].push_back({v, cost});
        g[v].push_back({u, cost});
        max_w = max(max_w, cost);
    }
    ll a, b;
    cin >> a >> b;
    a--;
    b--;

    ll left = 0;
    ll right = max_w;
    ll ans = max_w;

    while (left <= right) {
        ll mid = left + (right-left) / 2;

        if (can_reach(a, b, n, g, mid)) {
            ans = mid;
            right = mid-1;
        }
        else {
            left = mid+1;
        }
    }

    cout << ans << '\n';

}
