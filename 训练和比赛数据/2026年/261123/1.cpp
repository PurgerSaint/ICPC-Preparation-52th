#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; ll x; cin >> n >> x;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        a[i] = (a[i] + x - 1) / x;
    }
    // for (int i = 0; i < n; i++)
    //     cout << a[i] << (i < n - 1 ? " " : "\n");
    sort(range(a));
    a.pop_back();
    if (a.empty()) return 0;
    ll mx = a.back(), ans = mx - 1, t = 2;
    a.pop_back();
    while (!a.empty()) {
        ll c = a.back(); a.pop_back();
        if (t + c - 1 <= mx && ans > 0) ans--, t++;
        // cout << t << " " << ans << " " << c << "\n";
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