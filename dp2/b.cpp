#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, t;
    cin >> s >> t;

    size_t n = s.size();
    size_t m = t.size();

    s = ' ' + s;
    t = ' ' + t;
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0)); // dp[i][j] - мин кол-во операций чтобы сделать равным s1...si и t1...tj

    for (int i = 0; i <= n; ++i) dp[i][0] = i; // чтобы сделать из пустой строки s строку равную t1...ti нужно i операций вставок
    for (int j = 0; j <= m; ++j) dp[0][j] = j; // чтобы сделать из полной строки s пустую строку t нужно i операций удалений

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (s[i] == t[j]) dp[i][j] = dp[i-1][j-1]; // если si = tj ничего делать не нужно
            else {
                int prev_pref = dp[i-1][j-1]+1; // если предыдущие индексы равны, а текущие нет, нужно что-то сделать (+1 операция)
                int vstavka = dp[i][j-1]+1; // если s1...si = t1...t(j-1) (s меньше длиной чем t)
                int del = dp[i-1][j]+1; // если s > t, то надо удалить у a какой то элемент
                dp[i][j] = min({prev_pref, vstavka, del});
            }
        }
    }
    cout << dp[n][m] << '\n';
}