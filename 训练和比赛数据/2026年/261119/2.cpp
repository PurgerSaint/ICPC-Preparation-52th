#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; cin >> n;
    vector<ll> a(n), b(n + 1);
    for (ll& t: a) cin >> t;
    for (ll& t: b) cin >> t;
    ll ans = 0, ot = 1LL << 60;
    for (int i = 0; i < n; i++) {
        ans += abs(a[i] - b[i]);
        if (min(a[i], b[i]) <= b[n] && b[n] <= max(a[i], b[i])) ot = 1;
        else ot = min(ot, 1 + min(abs(a[i] - b[n]), abs(b[i] - b[n])));
    }
    return ans + ot;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solve();
        if (t) cout << "\n";
    }
    return 0;
}