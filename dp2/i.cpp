#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll INF = numeric_limits<ll>::max();

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll m, n;
    cin >> m;
    vector<ll> a(m+1);
    for (ll i = 1; i <= m; ++i) cin >> a[i];
    cin >> n;
    vector<ll> b(n+1);
    for (ll i = 1; i <= n; ++i) cin >> b[i];

    vector<ll> dp(n+1, 0); //dp[i] -максимальная длина НОВП заканачивающаяся на j индексе массива B при просмотрете массива [0..i]
    vector<ll> last(n+1, 0); // шаг i, на котором последний раз обновился dp[j]
    vector<vector<pair<ll, ll>>> par(m+1, vector<pair<ll, ll>>(n+1, {-1, -1})); // par[i][j] - индекс предка в массиве b на шаге i
    dp[0] = (a[0] == b[0]) ? 1 : 0;

    for (ll i = 1; i <= m; ++i) {
        ll best_len = 0; // максимальная длина подходящей подпоследовательности слева от текущего j
        ll best_idx = -1; // индекс j в массиве b, на котором эта лучшая подпоследовательность заканчивается
        ll best_i = 0; // шаг i, на котором была собрана эта подпоследовательность

        for (ll j = 1; j <= n; ++j) {
            par[i][j] = par[i-1][j]; // если ничего не удоавлетворит, то это лучшее значение
            if (b[j] < a[i] && dp[j] > best_len) { // если b[j]<a[i] и лучше ли эта подпоследовательность по длине чем то что видели ранее
                best_len = dp[j]; // обновляем максимальную длину
                best_idx = j; // обновляем текущий лучший j, на котором эта лучшая подпоследовательность заканчивается
                best_i = last[j]; // обновляем шаг i, на котором заканчивается подпоследовательность
            }
            else if (b[j] == a[i] && best_len + 1 > dp[j]) { // если нашли совпадения элементов, и новая подпсоледовательность по длине (+1) будет больше чем уже имеющаяся
                dp[j] = best_len + 1; // обновляем максимальную длину НОВП 
                last[j] = i; // это последний шаг, на котором обновился dp[j]
                par[i][j] = {best_i, best_idx}; // запоминаем, кто был предыдущим жлементом 
            }
        }
    }

    ll max_len = 0;
    ll cur_i = 0, cur_j = -1;

    // восстанавливаем максимальную длину НОВП
    for (ll j = 1; j <= n; ++j) {
        if (dp[j] > max_len) {
            max_len = dp[j];
            cur_j = j; 
            cur_i = last[j];
        }
    }

    // восстанавливаем НОВП
    vector<ll> ans;
    // cur_j не равен -1, продолжаем восстанавливать НОВП, если он уже равен -1, то ее не существует
    while (cur_j != -1 && cur_i > 0) {
        ans.push_back(b[cur_j]);
        tie(cur_i, cur_j) = par[cur_i][cur_j]; // tie - распаковка в cur_i, cur_j предыдущих значений
    }

    reverse(ans.begin(), ans.end());

    cout << ans.size() << '\n';
    for (const ll& x : ans) cout << x << ' ';
    cout << '\n';
}