#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

string solve() {
    int n; cin >> n;
    vector<ll> l(n), r(n);
    for (ll& t: l) cin >> t;
    for (ll& t: r) cin >> t;

    ll dp = 0;
    for (int i = n - 1; i >= 0; i--) {
        dp = max(dp + l[i] - r[i], -dp);
    }
    if (dp == 0) return "Draw";
    return (dp > 0 ? "Sunny" : "Aubrey");
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solve();
        // cout << (solve() ? "Yes" : "No");
        if (t) cout << "\n";
    }
    return 0;
}