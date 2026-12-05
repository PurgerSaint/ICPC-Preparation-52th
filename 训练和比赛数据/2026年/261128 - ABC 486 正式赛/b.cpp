#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, m; cin >> n >> m;
    set<int> st;
    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        st.insert(t);
    }
    for (int i = 0; i < m; i++) {
        int x, y; cin >> x >> y;
        auto it = st.lower_bound(x);
        if (it != st.end()) st.erase(it);
        st.insert(y);
    }
    for (auto it = st.begin(); it != st.end(); it++)
        cout << *it << (next(it) != st.end() ? " " : "");
    return 0;
}