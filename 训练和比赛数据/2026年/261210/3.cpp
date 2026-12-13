#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solvE() {
    int n; cin >> n;
    ll k; cin >> k;
    vector<ll> a(n);
    vector<int> x(n);
    for (ll& t: a) cin >> t;
    for (int& t: x) cin >> t;

    vector<pair<ll, int>> l, r;
    for (int i = 0; i < n && x[i] < 0; i++)
        l.push_back({a[i], -x[i]});
    for (int i = n - 1; i >= 0 && x[i] > 0; i--)
        r.push_back({a[i], x[i]});
    
    for (int t = 0; !l.empty() || !r.empty(); t++) {
        ll g = k;

        auto check = [&](bool f) -> bool {
            vector<pair<ll, int>>& gk = f ? l : r;
            auto& [bl, loc] = gk.back();
            if (loc - t <= 0) return 0;
            if (bl >= g) bl -= g, g = 0;
            else g -= bl, bl = 0;
            if (bl == 0) gk.pop_back();
            return 1;
        };

        while (g > 0) {
            if (!l.empty() && !r.empty()) {
                if (l.back().second < r.back().second) {
                    if (!check(1)) return 0;
                } else {
                    if (!check(0)) return 0;
                }
            } else if (!l.empty()) {
                if (!check(1)) return 0;
            } else if (!r.empty()) {
                if (!check(0)) return 0;
            } else break;
        }
    }
    return l.empty() && r.empty();
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solvE() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}