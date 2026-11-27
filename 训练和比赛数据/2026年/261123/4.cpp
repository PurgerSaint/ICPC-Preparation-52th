#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, m; cin >> n >> m;
    vector<vector<pair<int, int>>> mp(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, c; cin >> u >> v >> c;
        mp[u].push_back({v, c});
    }
    map<pair<int, int>, int> d; // 目标点-从哪个颜色的路来: 最短路
    queue<pair<int, int>> q;    // 队列
    set<pair<int, int>> vis;

    vector<int> c1(n + 1, 0), c2(n + 1, 0);
    q.push({1, 0});
    d[{1, 0}] = 0;
    vis.count({1, 0});

    while (!q.empty()) {
        auto [u, b_c] = q.front(); q.pop();

        int& t = d[{u, b_c}];
        if (u == n) {
            cout << t;
            return 0;
        }

        if (c1[u] == 0) c1[u] = b_c;
        else if (c1[u] != b_c && c2[u] == 0) c2[u] = b_c;
        else continue;

        for (auto& [v, c]: mp[u]) {
            if (c == b_c || vis.count({v, c})) continue;
            if (c1[v] == c || c2[v] != 0) continue;
            d[{v, c}] = t + 1;
            vis.insert({v, c});
            q.push({v, c});
        }
    }

    cout << -1;
    return 0;
}