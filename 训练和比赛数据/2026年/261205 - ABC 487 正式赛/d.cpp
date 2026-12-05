#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, m; cin >> n >> m;
    set<pair<ll, ll>> s, t;
    for (int i = 0; i < n; i++) {
        int l, r; cin >> l >> r;
        s.insert({l, r});
    }
    for (int i = 0; i < m; i++) {
        int l, r; cin >> l >> r;
        t.insert({l, r});
    }
    vector<pair<ll, ll>> b;
    const auto& [l1, r1] = *s.begin();
    set<pair<ll, ll>> ans;
    ans.insert({l1, r1});
    for (auto& [l, r]: t) {
        ll i = l - l1, j = r - r1;
        vector<pair<ll, ll>> g;
        for (auto it = next(s.begin()); it != s.end(); it++) {
            auto& [x, y] = *it;
            auto fd = t.find({x + i, y + j});
            if (fd == t.end()) {
                g.clear(); break;
            }
            g.push_back({x + i, y + j});
        }
        if (g.empty()) continue;
        b.push_back({i, j});
        while (!g.empty()) {
            ans.insert(g.back());
            g.pop_back();
        }
        if ((int)b.size() >= 2) break;
    }
    if ((int)ans.size() != m) {
        cout << -1;
        return 0;
    }
    cout << b.size() << "\n";
    for (auto it = b.begin(); it != b.end(); it++)
        cout << it->first << " " << it->second << (it + 1 != b.end() ? "\n" : "");
    return 0;
}