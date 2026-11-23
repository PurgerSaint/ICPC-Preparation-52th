#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    ll x; cin >> x;
    ll ans = 1LL << 60;

    for (ll r = 1; r <= 300; r++) {
        ll p = r * (r + 1) / 2;

        if (p >= x) {
            ll t = 0, s = 0;
            for (ll c = r; c >= 1; c--) {
                s += c, t++;
                if (s >= x) break;
            }
            ans = min(ans, r - 1 + t);
        } else ans = min(ans, (r - 1) + r + (x - p));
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