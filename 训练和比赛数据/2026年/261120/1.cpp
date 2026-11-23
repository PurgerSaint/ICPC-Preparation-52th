#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    ll x, y, z, k; cin >> x >> y >> z >> k;
    ll ans = 0;
    for (ll a = 1; a <= x; a++) {
        for (ll b = 1; b <= y; b++) {
            ll t = a * b, c = k / t;
            if (k % t != 0 || c < 1 || c > z) continue;
            ans = max(ans, (x - a + 1) * (y - b + 1) * (z - c + 1));
        }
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