#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, m; cin >> n >> m;
    vector<pair<ll, ll>> s, t;
    for (int i = 0; i < n; i++) {
        ll l, r; cin >> l >> r;
        s.push_back({l, r});
    }
    for (int i = 0; i < m; i++) {
        ll l, r; cin >> l >> r;
        t.push_back({l, r});
    }
    if (n > m) {
        cout << -1;
        return 0;
    }
    sort(range(s));
    sort(range(t));

    vector<pair<ll, ll>> ans;
    auto& [l1, r1] = s.front();
    auto& [l2, r2] = t.front();
    ll rx = l2 - l1, cx = r2 - r1;
    for (auto& [i, j]: s) {
        ll ni = i + rx, nj = j + cx;
        ans.push_back({ni, nj});
    }

    auto& [l3, r3] = s.back();
    auto& [l4, r4] = t.back();
    ll ry = l4 - l3, cy = r4 - r3;
    for (auto& [i, j]: s) {
        ll ni = i + ry, nj = j + cy;
        ans.push_back({ni, nj});
    }

    sort(range(ans));
    ans.erase(unique(range(ans)), ans.end());
    int sz = ans.size();
    // cout << rx << " " << cx << " " << ry << " " << cy << "\n";
    // cout << "size:" << sz << "\n";

    if ((int)ans.size() != m) {
        cout << -1;
        return 0;
    }

    for (int i = 0; i < m; i++) {
        auto& [i1, j1] = ans[i];
        auto& [i2, j2] = t[i];
        if (i1 != i2 || j1 != j2) {
            cout << -1;
            return 0;
        }
    }
    
    vector<pair<ll, ll>> k = {{rx, cx}, {ry, cy}};
    sort(range(k));
    k.erase(unique(range(k)), k.end());

    cout << k.size() << "\n";
    for (auto it = k.begin(); it != k.end(); it++) {
        auto& [r, c] = *it;
        cout << r << " " << c;
        if (next(it) != k.end()) cout << "\n";
    }
    return 0;
}