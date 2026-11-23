#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; ll x; cin >> n >> x;
    vector<ll> a(n), b(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i];
    }
    sort(range(a));
    sort(range(b));
    b.erase(unique(range(b)), b.end());
    if ((int)b.size() == 1) return b.back() / x - (b.back() % x == 0);
    b.pop_back();
    ll ans = b.back() / x - (b.back() % x == 0);
    return ans - (lower_bound(range(a), b.back()) - a.begin());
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