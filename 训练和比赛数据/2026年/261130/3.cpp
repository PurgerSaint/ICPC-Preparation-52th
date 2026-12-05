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
    ll s_mn = 0, s_mx = 0;
    for (int i = 0; i < n; i++) {
        ll mx = s_mx, mn = s_mn;
        s_mx = max(abs(a[i] + mx), abs(a[i] + mn));
        s_mn = min(a[i] + mx, a[i] + mn);
        // cout << s_mx << " " << s_mn << "\n";
    }
    return s_mx;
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