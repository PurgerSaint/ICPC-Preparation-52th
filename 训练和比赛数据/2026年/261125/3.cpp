#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; cin >> n;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;

    ll s_max = a[0], s_min = a[0], ans = a[0];

    for (int i = 1; i < n; i++) {
        ll cur = max({a[i], a[i] + s_max, a[i] - s_min});
        ans = max(ans, cur);
        s_max = max({a[i], a[i] + 2 * s_max, a[i] + s_max});
        s_min = min({a[i], a[i] + 2 * s_min, a[i] + s_min});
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