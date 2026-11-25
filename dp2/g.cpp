#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, s;
    cin >> n;
    vector<int> x(n);
    for (int i = 0; i < n; ++i) cin >> x[i];
    cin >> s;

    const int INF = 1e9;
    vector<int> dp(s+1, INF); // dp[i] - минимальное количство купюр чтобы взять сумму i
    vector<int> par(s+1, -1); // par[i] - номинал последней купюры чтобы взять сумму i
    dp[0] = 0;
    for (int i = 1; i <= s; ++i) {
        for (const auto& c : x) {
            if (i >= c && dp[i-c]+1 < dp[i]) {
                dp[i] = dp[i-c]+1;
                par[i] = c;
            }
        }
    }

    if (dp[s] == INF) {
        cout << -1 << '\n';
        return 0;
    }

    vector<int> ans;
    int cur = s;
    while (cur > 0) {
        int c = par[cur];
        ans.push_back(c);
        cur -= c;
    }

    for (const auto& c : ans) cout << c << ' ';
    cout << '\n';
}