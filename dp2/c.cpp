#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    const int INF = numeric_limits<int>::max();
    vector<int> a(n+1);
    for (int i = 1; i <= n; ++i) cin >> a[i];

    vector<int> dp(n+1, INF);
    vector<int> idx(n+1, -1), par(n+1, -1);
    dp[0] = -INF;

    int max_len = 0;
    for (int i = 1; i <= n; ++i) {
        auto it = lower_bound(dp.begin()+1, dp.end(), a[i]);
        *it = min(*it, a[i]);
        int m = it - dp.begin();
        
        dp[m] = a[i];
        idx[m] = i;
        par[i] = idx[m-1];

        if (m > max_len) max_len = m;
    }
    cout << max_len << '\n';
    
    vector<int> ans;
    int p = idx[max_len];
    while (p != -1) {
        ans.push_back(a[p]);
        p = par[p];
    }
    reverse(ans.begin(), ans.end());
    for (const auto& i : ans) cout << i << ' ';
    cout << '\n';
}