#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll mod_ = 1e9+7;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k;
    cin >> n >> k;

    if (n == 1) { // если требуемая длина = 1
        cout << k % mod_ << '\n';
        return 0;
    }

    vector<ll> dp_up(k+1, 1), dp_down(k+1, 1);
    // dp_up[i][j] - количество последоватеьностей длины i, заканчивающихся на число j, где поледний шаг был вверх
    // то же самое, только вниз

    vector<ll> pref_down(k + 2, 0), suff_up(k + 2, 0);

    for (ll i = 2; i <= n; ++i) {
        pref_down[0] = 0;
        for (int x = 1; x <= k; ++x) {
            pref_down[x] = (pref_down[x-1] + dp_down[x]) % mod_;
        }

        suff_up[k+1] = 0;
        for (int x = k; x >= 1; --x) {
            suff_up[x] = (suff_up[x+1] + dp_up[x]) % mod_;
        }

        for (int x = 1; x <= k; ++x) {
            dp_up[x] = pref_down[x-1];
            dp_down[x] = suff_up[x+1];
        }
    }

    ll ans = 0;
    for (int x = 1; x <= k; ++x) {
        ans = (ans + dp_down[x] + dp_up[x]) % mod_;
    }

    cout << ans << '\n';
}