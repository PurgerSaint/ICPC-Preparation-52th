#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solve() {
    int n; ll m; cin >> n >> m;
    vector<pair<ll, int>> b;
    for (int i = 0; i < n; i++) {
        ll t; cin >> t;
        t = t % m;
        if (b.empty() || b.back().first != t) b.push_back({t, 1});
        else b.back().second++;
    }
    for (auto& [_, cnt]: b) {
        if (cnt >= m) return 0;
    }
    return 1;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solve() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}