#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solve() {
    int n; cin >> n;
    vector<ll> a(n), b(n);
    for (ll& t: a) cin >> t;
    for (ll& t: b) cin >> t;
    int m; cin >> m;
    multiset<ll> d;
    ll de = 0;
    for (int i = 0; i < m; i++) {
        ll t; cin >> t;
        d.insert(t);
        if (i == m - 1) de = t; 
    }
    vector<ll> h;
    bool f = 1;
    for (int i = 0; i < n; i++) {
        if (f && b[i] == de) f = 0;
        if (a[i] != b[i]) {
            auto it = d.find(b[i]);
            if (it == d.end()) return 0;
            d.erase(it);
        }
    }
    return !f;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solve() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}