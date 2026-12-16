#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve(vector<ll>& a, vector<ll>& pref, bool reversed=false) {
    size_t n = a.size();
    ll best_l = -1; // левая граница l
    for (ll k = 1; k < n; ++k) {
        if (best_l != -1 && pref[k] - pref[best_l] > 0) {
            ll n1 = best_l;
            ll n2 = k - best_l;
            ll n3 = n - k;
            if (reversed) swap(n1, n3);
            cout << n1 << ' ' << n2 << ' ' << n3 << '\n';
            exit(0);
        }
        if (pref[k] > 0) {
            if (best_l == -1 || pref[best_l] - pref[k] > 0) best_l = k;
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;
    vector<ll> a(n), pref(n+1, 0);
    for (ll i =0 ; i < n; ++i) {
        cin >> a[i];
        pref[i+1] = pref[i]+a[i];
    }

    ll i = 1, j = n-1;
    while ( i <= n-1 && pref[i]  <= 0) i++;
    while (j >= 2 && pref[n] - pref[j] <= 0) j--;
    
    // n1 > 0 && n3 > 0
    if ( i < j && pref[i]> 0 && pref[n] - pref[j] > 0) {
        cout << i << ' ' << j-i << ' ' << (n-j) << '\n';
        return 0;
    }

    // n1> 0 && n2 > 0
    solve(a, pref);

    // n2 > 0 && n3 > 0
    reverse(a.begin(), a.end());
    for (ll k =0 ;k < n; ++k) {
        pref[k+1] = pref[k] + a[k];
    }

    solve(a, pref, true);

    cout << "0\n";
}