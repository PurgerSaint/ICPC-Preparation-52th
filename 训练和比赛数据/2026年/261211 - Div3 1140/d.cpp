#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    vector<int> mark(26, 0);
    mark['L' - 'A'] = mark['R' - 'A'] = 2;
    mark['U' - 'A'] = mark['D' - 'A'] = 1;
    int n; cin >> n;
    string s; cin >> s;
    vector<vector<pair<char, int>>> b;
    for (char c: s) {
        if (b.empty()) b.push_back({{c, 1}});
        else {
            auto& [c1, cnt] = b.back().back();
            if (mark[c1 - 'A'] == mark[c - 'A']) {
                if (c1 != c) b.back().push_back({c, 1});
                else cnt++;
            } else b.push_back({{c, 1}});
        }
    }
    ll ans = 0;
    for (vector<pair<char, int>>& p: b) {
        // for (auto& [c, cnt]: p)
        //     cout << c << " " << cnt << "\n";
        int sz = p.size();
        ll pre = p[0].second;
        for (int i = 1; i < sz; i++) {
            ans += pre;
            pre += p[i].second;
        }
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