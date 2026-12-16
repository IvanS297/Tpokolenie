#include <bits/stdc++.h>
using namespace std;

using ll = long long;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    vector<ll> pars(n);
    vector<ll> a(n);

    for (ll i = 1; i < n; ++ i) cin >> pars[i];
    for (ll i = 0; i < n; ++i) cin  >> a[i];

    vector<ll> children_sum(n, 0);
    for (int i = 1; i < n; ++i) {
        children_sum[pars[i]] += a[i];
    }

    ll ans = 0;
    for (int i = 0; i < n; ++i) {
        ans += abs(a[i] - children_sum[i]);
    }

    cout << ans << '\n';

}