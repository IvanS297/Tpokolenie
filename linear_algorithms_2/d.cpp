#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void erase_st(stack<ll>& st ) {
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
    vector<ll> h(n), maxs(n), mins(n);
    for (ll i =0 ; i < n; ++i) cin >> h[i];
    get_closest_bs(h, mins, maxs);

    ll max_s = 0;
    for (ll i = 0; i < n; ++i) {
        max_s = max(max_s, h[i]*(maxs[i]-mins[i]-1));
    }

    cout << max_s << '\n';
}