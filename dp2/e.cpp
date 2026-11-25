#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, w;
    cin >> n >> w;
    vector<int> m(n+1), c(n+1);
    for (int i = 1; i <= n; ++i) cin >> m[i];
    for (int i = 1; i <= n; ++i) cin >> c[i];

    vector<vector<int>> dp(n+1, vector<int>(w+1, 0)); // dp[i][j] - максиамльная стоимоть при взятии первых i элементов если рюкзак вмещает ровно j кг
    
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j <= w; ++j) {
            dp[i][j] = dp[i-1][j];
            if (j >= m[i]) dp[i][j] = max(dp[i][j], dp[i-1][j-m[i]] + c[i]);
        }
    }

    vector<int> ans;
    int j = w;
    for (int i = n; i >= 1; --i) {
        if (dp[i][j] != dp[i-1][j]) {
            ans.push_back(i);
            j -= m[i];
        }
    }
    cout << ans.size() << '\n';
    for (const auto& i : ans) cout << i << ' ';
    cout << '\n';
}