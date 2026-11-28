#include <bits/stdc++.h>
using namespace std;

using ll = long long;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k;
    cin >> n >> k;

    deque<ll> dq;
    vector<ll> a(n);
    for (ll i =0; i < n; ++i) cin >> a[i];

    for (ll i = 0; i < n; ++i) {
        while (!dq.empty() && a[dq.back()] >= a[i]) dq.pop_back();
        dq.push_back(i);
        while (dq.front() <= i-k) dq.pop_front();
        if (i >= k-1) cout << a[dq.front()] << ' ';
    }
    cout << '\n';
}