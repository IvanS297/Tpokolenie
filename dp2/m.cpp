#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct rect {
    ll h, w;
    ll id;
};

bool cmp(const rect& r1, const rect& r2) {
    if (r1.h != r2.h) return r1.h < r2.h;
    return r1.w < r2.w;
}

const ll INF = numeric_limits<ll>::max();

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n;
    cin >> n;
    vector<rect> hw(n+1);
    for (ll i = 1; i <= n; ++i) {
        cin >> hw[i].h >> hw[i].w;
        if (hw[i].h > hw[i].w) swap(hw[i].h, hw[i].w);
        hw[i].id = i;
    }

    sort(hw.begin()+1, hw.end(), cmp);
    
    vector<ll> dp(n+1, INF);
    vector<ll> idx(n+1, -1), par(n+1, -1);
    dp[0] = -INF;

    ll max_len = 0;
    for (ll i = 1; i <= n; ++i) {
        auto it = upper_bound(dp.begin()+1, dp.end(), hw[i].w);
        *it = min(*it, hw[i].w);
        ll m = it - dp.begin();
        
        dp[m] = hw[i].w;
        idx[m] = i;
        par[i] = idx[m-1];

        if (m > max_len) max_len = m;
    }
    cout << max_len << '\n';
    
    vector<ll> ans;
    ll p = idx[max_len];
    while (p != -1) {
        ans.push_back(hw[p].id);
        p = par[p];
    }
    reverse(ans.begin(), ans.end());
    for (const auto& i : ans) cout << i << ' ';
    cout << '\n';
}