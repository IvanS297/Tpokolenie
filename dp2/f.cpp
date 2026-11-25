#include <bits/stdc++.h>
using namespace std;

void print(const vector<int>& vec) {
    cout << vec.size() << ' ';
    for (const auto& i : vec) cout << i << ' ';
    cout << '\n';
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    vector<int> w(N+1);
    int tot_sum = 0;
    for (int i = 1; i <= N; ++i) {
        cin >> w[i];
        tot_sum += w[i];
    }

    if (tot_sum % 3 != 0) {
        cout << -1 << '\n';
        return 0;
    }

    // т.к. масса одной гири не может превышать 60, то масса одной кучки не может превышать 60^2/3
    // значит можно использовать двумерную матрицу
    int T = tot_sum / 3;
    vector<vector<int>> dp(T+1, vector<int>(T+1)); // dp[i][j] - первая кучка весит ровно i, вторая ровно j, а третья автоматически будет весить сколько надо
    dp[0][0] = -61; // кучка не может весить меньше -60
    
    for (int i = 1; i <= N; ++i) {
        int w0 = w[i];
        for (int w1 = T; w1 >= 0; --w1) {
            for (int w2 = T; w2 >= 0; --w2) {
                if (dp[w1][w2] != 0) {
                    if (w1+w0 <= T && dp[w1+w0][w2] == 0) dp[w1+w0][w2] = i;
                    if (w2+w0 <= T && dp[w1][w2+w0] == 0) dp[w1][w2+w0] = -i;
                }
            }
        }
    }

    // это тот случай когда нельзя раззложить на три кучки даже если сумма делится на 3
    if (dp[T][T] == 0) {
        cout << -1 << '\n';
        return 0;
    }

    vector<int> g1, g2, g3;
    vector<bool> used(N+1, false);
    int w1 = T, w2 = T;

    while (dp[w1][w2] != -61) {
        int val = dp[w1][w2];
        int idx = abs(val);
        used[idx] = true; // уже использованная гиря

        if (val > 0) {
            g1.push_back(idx); // забираем в первую кучу
            w1 -= w[idx];
        } else {
            g2.push_back(idx); // во вторую
            w2 -= w[idx];
        }
    }

    // забираем остаток в кучку g3
    for (int i = 1; i <= N; ++i) {
        if (!used[i]) g3.push_back(i);
    }

    print(g1);
    print(g2);
    print(g3);
}