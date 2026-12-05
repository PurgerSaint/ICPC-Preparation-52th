#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;
    ll ans = a[0], s_mx = a[0], s_mn = a[0];
    for (int i = 1; i < n; i++) {
        ll mx = s_mx, mn = s_mn;
        ll cur = max(a[i] + mx, a[i] - mn);
        ans = max(cur, ans);
        s_mx = max(a[i], max(a[i] + 2 * mx, a[i] + mx));
        s_mn = min(a[i], min(a[i] + 2 * mn, a[i] + mn));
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