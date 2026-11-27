#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solve() {
    int n, m; cin >> n >> m;
    if (n < 4) {
        cout << (n - 1) << (n > 1 ? "\n" : "");
        if (n == 1) return;
        for (int i = 1; i < n; i++)
            cout << i << " " << i << (i < n - 1 ? "\n" : "");
        return;
    }
    vector<pair<int, int>> d;
    d.push_back({1, 2});
    for (int i = 3; i <= n; i += 2) {
        int l = i - 1, r = i + (i + 1 < n);
        d.push_back({l, r});
    }
    cout << d.size() << "\n";
    for (auto it = d.begin(); it != d.end(); it++) {
        auto& [l, r] = *it;
        cout << l << " " << r << (it + 1 != d.end() ? "\n" : "");
    }
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solve();
        if (t) cout << "\n";
    }
    return 0;
}