#include <bits/stdc++.h>
using namespace std;

const int INF = numeric_limits<int>::max();

int cost(int l, int r, vector<int>& pref, vector<int>& lens) {
    int t_cost = 0;
    for (int x = l; x <= r; ++x) {
        t_cost += lens[x] * (pref[r] - pref[x]);
    } 
    return t_cost;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> m >> n;
    vector<int> lens(m+1, -1), hs(m+1, -1), pref(m+1);
    // pref[i] - высота i-й ступеньки над землей

    for (int i = 1; i <= m; ++i) { 
        cin >> lens[i] >> hs[i];
        if (i == 1) pref[i] = hs[i];
        else pref[i] = pref[i-1] + hs[i];
    }

    vector<vector<int>> dp(m+1, vector<int>(n+1, INF)); // dp[i][j] - минимальное колчество блоков, чтобы сделать удобными из первых i ступенек ровно j
    dp[0][0] = 0;
    
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            for (int p = j - 1; p < i; ++p) {
                if (dp[p][j - 1] != INF) {
                    dp[i][j] = min(dp[i][j], dp[p][j - 1] + cost(p + 1, i, pref, lens));
                }
            }
        }
    }

    cout << dp[m][n] << '\n';
}