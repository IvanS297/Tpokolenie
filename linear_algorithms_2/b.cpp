#include <bits/stdc++.h>
using namespace std;

using ll = long long;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, q;
    cin >> n >> q;
    vector<ll> a(n+1), pref(n+1), suff(n+1);
    pref[0] = n;
    suff[n] = n;
    for (ll i = 0; i < n; ++i) {
        cin >> a[i];
        pref[i+1] = min(pref[i], a[i]);
    }

    for (ll i = n-1; i >= 0; --i) {
        suff[i] = min(suff[i+1], a[i]);
    }

    for (ll qk = 0; qk < q; ++qk) {
        ll l, r;
        cin >> l >> r;
        cout << min(pref[l-1], suff[r]) << '\n';
    }
}