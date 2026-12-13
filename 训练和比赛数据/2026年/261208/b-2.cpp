#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, m; cin >> n >> m;
    vector<pair<ll, ll>> s(n), t(m);
    for (auto& [l, r]: s) cin >> l >> r;
    for (auto& [l, r]: t) cin >> l >> r;
    sort(range(s));
    sort(range(t));

    vector<pair<ll, ll>> ans, c;

    auto& [l1, r1] = s[0];
    auto& [l2, r2] = t[0];
    ll a = l2 - l1, b = r2 - r1;
    c.push_back({a, b});
    for (auto& [l, r]: s)
        ans.push_back({l + a, r + b});
    auto& [l3, r3] = s.back();
    auto& [l4, r4] = t.back();
    a = l4 - l3, b = r4 - r3;
    c.push_back({a, b});
    for (auto& [l, r]: s)
        ans.push_back({l + a, r + b});
    
    sort(range(ans));
    ans.erase(unique(range(ans)), ans.end());

    int sz = ans.size();
    if (sz != m) {
        cout << -1;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        auto& [x1, y1] = ans[i];
        auto& [x2, y2] = t[i];
        if (x1 != x2 || y1 != y2) {
            cout << -1;
            return 0;
        }
    }
    cout << c.size() << "\n";
    for (auto it = c.begin(); it != c.end(); it++) {
        auto& [x, y] = *it;
        cout << x << " " << y;
        if (next(it) != c.end()) cout << "\n";
    }
    return 0;
}