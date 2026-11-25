#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n;
    vector<int> a(n+1);
    for (int i = 1; i <= n; ++i) cin >> a[i];
    cin >> m;
    vector<int> b(m+1);
    for (int j = 1; j <= m; ++j) cin >> b[j];
    
    int i, j;
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
    for (i = 1; i <= n; ++i) {
        for (j = 1; j <= m; ++j) {
            if (a[i] == b[j]) dp[i][j] = dp[i-1][j-1] + 1;
            else dp[i][j] = max(dp[i-1][j], dp[i][j-1]);            
        }
    }

    vector<int> ans;
    i = n; 
    j = m;

    while (i > 0 && j > 0) {
        if (a[i] == b[j]) {
            ans.push_back(a[i]);
            --i;
            --j;
        } 
        else if (dp[i-1][j] > dp[i][j-1]) --i;
        else --j;
    }

    reverse(ans.begin(), ans.end());

    cout << dp[n][m] << '\n';
    for (const int& x : ans) cout << x << " ";
    cout << '\n';
}