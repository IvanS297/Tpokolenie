#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> nums_dubs = {1, 1, 1, 1, 2, 2,2, 2, 3, 4, 5, 6, 6, 6};
    for (const auto& x : nums_dubs) cout << x << ' ';
    cout << '\n';
    
    sort(nums_dubs.begin(), nums_dubs.end());
    nums_dubs.erase(unique(nums_dubs.begin(), nums_dubs.end()), nums_dubs.end());

    for (const auto& x : nums_dubs) cout << x << ' ';
    cout << '\n';
}