#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    ll X, B, D; cin >> X >> B >> D;
    ll p = 1;
    while (2 * p * B < X) p *= 2;
    ll rem = max(0LL, X - B * p);
    ll d = min(B, D);

    return p - 1 + min(p, (rem + d - 1) / min(B, D));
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