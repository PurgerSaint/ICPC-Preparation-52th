#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; ll x, y; cin >> n >> x >> y;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;

    ll ans = 0;
    map<pair<ll, ll>, int> cnt;

    for (ll& t: a) {
        ll rx = t % x, ry = t % y;
        ll nx = (x - rx) % x, ny = ry;

        auto it = cnt.find({nx, ny});
        if (it != cnt.end()) ans += it->second;

        cnt[{rx, ry}]++;
    }
    return ans;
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