#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<pair<int, int>> b;
    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        if (b.empty() || b.back().first != t) b.push_back({t, 1});
        else b.back().second++;
    }
    ll ans = 1LL * n * n;
    for (auto& [t, cnt]: b) {
        ans = min(ans, 1LL * t * (n - cnt));
    }
    return ans;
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