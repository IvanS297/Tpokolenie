#include <bits/stdc++.h>
using namespace std;

using ll = long long;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x;
    cin >> n >> x;
    vector<ll> a(n+1);
    for (ll i = 1; i <= n; ++i) cin >> a[i];

    vector<vector<ll>> dp(3, vector<ll>(n+1, 0)); // dp[i][j] - это максимальная сумма подотрезка на i-м элементе в состоянии j
    /*
    Состояния (J):
    0 - до уможения, уже начали собрать отрезко, но не умножали
    1 - внутри умножения, прямо сейчас умножаем 
    2 - после умножения, ззакончили умножать 
    */

    for (ll i = 1; i <= n; ++i) {
        dp[0][i] = max(0LL, dp[0][i-1] + a[i]);
        dp[1][i] = max(dp[0][i-1], dp[1][i-1]) + a[i]*x;
        dp[2][i] = max(dp[1][i-1], dp[2][i-1]) + a[i];
    }

    ll ans = 0;
    for (ll j = 0; j < 3; ++j) {
        for (ll i = 1; i <= n; ++i) ans = max(ans, dp[j][i]);
    }

    cout << ans << '\n';
}