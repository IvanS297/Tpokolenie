#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, w;
    cin >> n >> w;

    vector<int> m(n+1);
    for (int i = 1; i <= n; ++i) cin >> m[i];

    vector<vector<bool>> dp(n+1, vector<bool>(w+1, false)); // dp[i][j] = - можем ли взять вес j использоваав первые i слитков?
    dp[0][0] = true;

    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j <= w; ++j) {
            dp[i][j] = dp[i-1][j];
            if (j-m[i] >= 0 && dp[i-1][j-m[i]]) {
                dp[i][j] = true;
            }
        }
    }

    int max_w;
    for (int j = w; j >= 0; --j) {
        if (dp[n][j]) {
            max_w = j;
            break;
        }
    }
    cout << max_w << '\n';
    // vector<int> ans;
    // int cur_w = max_w;
    // for (int i = n; i >= 1; --i) {
    //     if (!dp[i-1][cur_w]) {
    //         ans.push_back(i);
    //         cur_w -= m[i];
    //     }
    // }

    // reverse(ans.begin(), ans.end());
    // for (const auto& i : ans) cout << i << '\n';
    // cout << '\n';
}