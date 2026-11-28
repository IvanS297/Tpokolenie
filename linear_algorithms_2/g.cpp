#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = numeric_limits<ll>::max();

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k;
    cin >> n >> k;
    vector<ll> p(n);
    for (ll i = 0; i < n; ++i) cin >> p[i];

    ll m = n-k+1, cur_s = 0;
    vector<ll> sum(m, 0);
    for (ll i = 0; i < n; ++i) {
        cur_s += p[i];
        if (i >= k) cur_s -= p[i-k];
        if (i >= k-1) sum[i-k+1] = cur_s;
    }

    vector<ll> pref(m), suff(m);
    pref[0] = sum[0];
    for (ll i=1; i < m ; ++i) pref[i] = max(pref[i-1], sum[i]);
    
    suff[m-1] = sum[m-1];
    for (ll i= m-2; i >= 0; --i) suff[i]= max(suff[i+1], sum[i]);

    ll ans = INF;
    for (ll i = 0; i < m; ++i) {
        ll bob_best = 0;
        if (i-k>=0 ) bob_best= max(bob_best, pref[i-k]);
        if (i+k < m) bob_best = max(bob_best, suff[i+k]);
        ans = min(ans, bob_best);
    }
    cout << ans << '\n';
}