#include <bits/stdc++.h>
using namespace std;

using ll = long long;

inline void erase_st(stack<ll>& st) {
    while (!st.empty()) st.pop();
}

void get_closest_bs(vector<ll>& a, vector<ll>& mins, vector<ll>& maxs) {
    size_t n = a.size();
    
    stack<ll> st;
    for (ll i = n-1; i >= 0; --i) {
        while (!st.empty() && a[st.top()] >= a[i]) st.pop();
        if (st.empty()) maxs[i] = n;
        else maxs[i] = st.top();
        st.push(i);
    }
    erase_st(st);

    for (ll i = 0; i < n; ++i) {
        while (!st.empty() && a[st.top()] >= a[i]) st.pop();
        if (st.empty()) mins[i] = -1;
        else mins[i] = st.top();
        st.push(i);
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;
    vector<ll> a(n), pref(n+1, 0);
    for (ll i = 0; i < n; ++i) {
        cin >> a[i];
        pref[i+1] = pref[i]+a[i];
    }

    vector<ll> L(n, -1), R(n, n);
    get_closest_bs(a, L, R);

    ll max_val = 0;
    for (ll i = 0; i < n; ++i) {
        ll cur_sum = pref[R[i]] - pref[L[i]+1];
        max_val = max(max_val, a[i]*cur_sum);
    }

    cout << max_val << '\n';
}