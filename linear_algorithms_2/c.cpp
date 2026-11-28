#include <bits/stdc++.h>
using namespace std;

using ll = long long;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; ++i) cin >> a[i];

    stack<ll> st;
    vector<ll> ans(n);
    for (ll i = n-1; i >= 0; --i) {
        while (!st.empty() && a[st.top()] >= a[i]) st.pop();
        if (st.empty()) ans[i] = -1;
        else ans[i] = st.top();
        st.push(i);
    }
    for (ll i = 0; i < n; ++i) cout << ans[i] << ' ';
    cout << '\n';
}