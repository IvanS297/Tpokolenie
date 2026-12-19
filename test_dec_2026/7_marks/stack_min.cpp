#include <iostream>
#include <stack>
#include <algorithm>

using namespace std;

int main() {
    stack<int> st;   // основной стек
    stack<int> mins; // стек текущих минимумов

    int q; // количество запросов
    cin >> q;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) { // добавить элемент x
            int x;
            cin >> x;
            st.push(x);
            if (mins.empty() || x <= mins.top()) {
                mins.push(x);
            }
        } else if (type == 2) { // удалить верхний элемент
            if (st.top() == mins.top()) {
                mins.pop();
            }
            st.pop();
        } else if (type == 3) { // узнать минимум
            cout << mins.top() << '\n';
        }
    }
    return 0;
}
