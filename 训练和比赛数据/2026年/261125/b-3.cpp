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
    
    map<tuple<ll, ll, ll>, vector<ll>> b;
    for (int i = 1; i < n - 1; i++) {
        ll pre = a[i - 1], now = a[i], next = a[i + 1];
        b[{-1, now, next}].push_back(pre);
        b[{pre, -1, next}].push_back(now);
        b[{pre, now, -1}].push_back(next);
    }

    ll ans = 0;
    for (auto& [_, p]: b) {
        sort(range(p));

        ll m = p.size();
        ll c = -1, cnt = 0;
        for (ll& t: p) {
            if (t != c) {
                if (cnt > 0) ans += cnt * (m - cnt);
                c = t, cnt = 1;
            } else cnt++;
        }
        if (cnt > 0) ans += cnt * (m - cnt);
    }
    return ans / 2;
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