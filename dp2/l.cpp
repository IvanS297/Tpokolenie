#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = numeric_limits<ll>::max();

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, m, k, b, a1;
    cin >> n >> a1 >> k >> b >> m; 

    vector<ll> a(n+1);
    a[1] = a1;
    for (ll i = 1; i < n; ++i) a[i + 1] = (k * a[i] + b) % m;


    vector<ll> dp(n+1, INF);
    vector<ll> idx(n+1, -1), par(n+1, -1);
    dp[0] = -INF;

    ll max_len = 0;
    for (ll i = 1; i <= n; ++i) {
        auto it = lower_bound(dp.begin()+1, dp.end(), a[i]);
        *it = min(*it, a[i]);
        ll length = it - dp.begin();
        
        dp[length] = a[i];
        idx[length] = i;
        par[i] = idx[length-1];

        if (length > max_len) max_len = length;
    }
    cout << max_len << '\n';
    
    vector<ll> ans;
    ll p = idx[max_len];
    while (p != -1) {
        ans.push_back(a[p]);
        p = par[p];
    }
    reverse(ans.begin(), ans.end());
    for (const auto& i : ans) cout << i << ' ';
    cout << '\n';
}