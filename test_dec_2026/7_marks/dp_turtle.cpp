//  вопрос из билета на 7 балов: ДП черепашка

#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> a(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> a[i][j];
        }
    }

    vector<vector<int>> dp(n, vector<int>(m, 0));
    //dp[i][j] - максимальная сумма, которую можно получить прияд в клетку (i, j). 
    // туда можно попать столько из клеток сверху (i-1, j) или слева (i, j-1)
    dp[0][0] = a[0][0]; // база, стоми в началае, уже имеем сумму a[0][0]

    // заполняем сумму если идти только вправо или вних
    for (int i = 1; i < n; ++i) {
        dp[i][0] = dp[i - 1][0] + a[i][0];
    }
    for (int j = 1; j < m; ++j) {
        dp[0][j] = dp[0][j - 1] + a[0][j];
    }

    // делаем ход
    for (int i = 1; i < n; ++i) {
        for (int j = 1; j < m; ++j) {
            dp[i][j] = a[i][j] + max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    cout << dp[n - 1][m - 1] << '\n';

    // восстановление пути 
    string path;
    int i = n - 1, j = m - 1;
    while (i > 0 || j > 0) {
        if (i == 0) {
            path.push_back('R');
            --j;
        } else if (j == 0) {
            path.push_back('D');
            --i;
        } else if (dp[i - 1][j] > dp[i][j - 1]) {
            path.push_back('D');
            --i;
        } else {
            path.push_back('R');
            --j;
        }
    }
    reverse(path.begin(), path.end());
    cout << path << '\n';
}
