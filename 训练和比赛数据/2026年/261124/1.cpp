#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    ll t, h, u; cin >> t >> h >> u;
    ll n = 0;
    ll q1 = min(t, u);
    n += 4 * q1, t -= q1, u -= q1;
    ll q2 = min(t / 2, h);
    n += 7 * q2, t -= 2 * q2, h -= q2;
    if (t > 0 && h > 0) {
        ll q3 = min(t, h);
        n += 5 * q3, t -= q3, h -= q3;
    }
    if (t) n += t * 2 + 1, t = 0;
    return n + 3 * (t + h + u);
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