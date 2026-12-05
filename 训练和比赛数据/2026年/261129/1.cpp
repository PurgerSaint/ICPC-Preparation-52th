#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    string s; cin >> s;
    ll ans = 1;
    vector<pair<char, int>> b;
    for (char c: s) {
        if (b.empty() || b.back().first != c) b.push_back({c, 1});
        else b.back().second++;
    }
    int m = b.size();
    if (m == 1) return 2;
    bool f = 0, v = 0;
    for (int i = 0; i < m; i++) {
        auto& [c, cnt] = b[i];
        if (cnt == 1 && (0 < i && i < m - 1)) f = 1;
        if (cnt > 2) v = 1;
    }
    return ans + f + v;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solvE();
        if (t) cout << "\n";
    }
    return 0;
}