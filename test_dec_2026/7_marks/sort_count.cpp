// вопрос из билет на 7 балов: сортировка посчетом
#include <bits/stdc++.h>
using namespace std;

vector<int> count_sort(vector<int>& a) {
    map<int, int> cnt;
    for (int x : a) cnt[x]++;
    vector<int> res;
    for (auto [val, num] : cnt) {
        for (int i = 0; i < num; ++i) {
            res.push_back(val);
        }
    }
    return res;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> vec = {9, 3, 4, 6, 1, 2};
    vector<int> vec_sorted = count_sort(vec);
    for (const auto& i : vec_sorted) {
        cout << i << ' ';
    }
    cout << '\n';
}