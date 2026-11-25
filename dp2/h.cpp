#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, a, b, c;
    cin >> n >> a >> b >> c;

    vector<bool> dp(n+1, false); //dp[i] - можно ли подняться на этаж i?
    dp[1] = true;
    for (int i = 2; i <= n; ++i) {
        if (i - a >= 1 && dp[i - a]) dp[i] = true;
        if (i - b >= 1 && dp[i - b]) dp[i] = true;
        if (i - c >= 1 && dp[i - c]) dp[i] = true;
    }

    int cnt = 0;
    for (int i = 1; i <= n; ++i) cnt = (dp[i]) ? cnt+1 : cnt;
    cout << cnt << '\n'; 
}