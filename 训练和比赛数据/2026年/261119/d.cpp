#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solve() {
    int n; cin >> n;
    vector<pair<ll, ll>> b(n);
    int ms = 0;
    for (int i = 0; i < n; i++) {
        auto& [a, m] = b[i];
        cin >> a >> m;
        if (b[ms].second < m) ms = i;
    }
    auto& [ax, mx] = b[ms];
    for (auto& [a, m]: b) {
        if (ax % m != a % m || mx % m != 0) return 0;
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