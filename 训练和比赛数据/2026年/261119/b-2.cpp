#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n, m; cin >> n >> m;
    vector<ll> x(n), y(m);
    for (ll& t: x) cin >> t;
    for (ll& t: y) cin >> t;
    sort(range(x));
    sort(range(y));
    
    deque<ll> a, b;
    for (ll& t: x) a.push_back(t);
    for (ll& t: y) b.push_back(t);
    ll ans = 0;
    while (!a.empty()) {
        ll an = a.front(), am = a.back();
        ll bn = b.front(), bm = b.back();
        ll d1 = abs(an - bm), d2 = abs(am - bn);

        if (d1 >= d2) {
            ans += d1;
            a.pop_front(), b.pop_back();
        } else {
            ans += d2;
            a.pop_back(), b.pop_front();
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