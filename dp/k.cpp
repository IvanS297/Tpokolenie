#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> mat(n+1, vector<int>(m+1));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> mat[i][j];
        }
    }

    vector<vector<int>> dp(n+1, vector<int>(m+1)); // dp[i][j] - максимальная сторона квадрата до dp[i][j]
    int max_i = 0, max_j = 0, max_side = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (mat[i][j] == 1) {
                dp[i][j] = min({dp[i][j - 1], dp[i - 1][j], dp[i - 1][j - 1]}) + 1;
                if (max_side < dp[i][j]) {
                    max_side = dp[i][j];
                    max_i = i - max_side + 1;
                    max_j = j - max_side + 1;
                }
            }
        }
    }
    cout << max_side << '\n' << max_i << ' ' << max_j << '\n';
}