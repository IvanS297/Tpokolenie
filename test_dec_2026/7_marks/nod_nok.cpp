#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll gcd(ll a, ll b) {
    if (a >= b) swap(a, b);
    if (a == 0) return b;
    return gcd(a, b%a);
}

ll lcm(ll a, ll b) {
    ll gcd_ = gcd(a, b);
    return abs(a*b)/gcd_;
} 

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << "gcd " << gcd(1488, 135) << '\n';
    cout << "lcm " << lcm(1488, 135) << '\n';
}